# Function: `FUN_00f705d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf705d0` |
| **Signature** | `undefined FUN_00f705d0(void)` |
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
    BB0["Block 0\n0xf705d0\n0xf70612"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xf705d0 | 0xf70612 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00f705d0["FUN_00f705d0"]
    FUN_011352b0_caller["FUN_011352b0"]
    FUN_011352b0_caller --> FUN_00f705d0
    FUN_011355d0_caller["FUN_011355d0"]
    FUN_011355d0_caller --> FUN_00f705d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011352b0` | `—` | `0x11352b0` |
| `FUN_011355d0` | `—` | `0x11355d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11352e1` | FUN_011352b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11355fe` | FUN_011355d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
