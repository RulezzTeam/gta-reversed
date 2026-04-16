# Function: `FUN_0059aea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59aea0` |
| **Signature** | `undefined FUN_0059aea0(void)` |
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
    BB0["Block 0\n0x59aea0\n0x59aec1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59aea0 | 0x59aec1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059aea0["FUN_0059aea0"]
    FUN_00546ff6_caller["FUN_00546ff6"]
    FUN_00546ff6_caller --> FUN_0059aea0
    FUN_005442f0_caller["FUN_005442f0"]
    FUN_005442f0_caller --> FUN_0059aea0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_005442f0` | `—` | `0x5442f0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5443dc` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547148` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
