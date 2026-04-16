# Function: `FUN_011584f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11584f0` |
| **Signature** | `undefined FUN_011584f0(void)` |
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
    BB0["Block 0\n0x11584f0\n0x11584f2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11584f0 | 0x11584f2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011584f0["FUN_011584f0"]
    FUN_01157358_caller["FUN_01157358"]
    FUN_01157358_caller --> FUN_011584f0
    FUN_01157470_caller["FUN_01157470"]
    FUN_01157470_caller --> FUN_011584f0
    FUN_01156ba0_caller["FUN_01156ba0"]
    FUN_01156ba0_caller --> FUN_011584f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157358` | `—` | `0x1157358` |
| `FUN_01157470` | `—` | `0x1157470` |
| `FUN_01156ba0` | `—` | `0x1156ba0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11573c8` | FUN_01157358 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11576df` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156bc7` | FUN_01156ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
