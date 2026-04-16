# Function: `FUN_0059c970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c970` |
| **Signature** | `undefined FUN_0059c970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x59c970\n0x59c999"]
    BB1["Block 1\n0x59c9aa\n0x59c9ce"]
    BB2["Block 2\n0x59c99b\n0x59c9a9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c970 | 0x59c999 | 0 | 2 |
| 1 | 0x59c9aa | 0x59c9ce | 1 | 0 |
| 2 | 0x59c99b | 0x59c9a9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0059c970["FUN_0059c970"]
    FUN_00605a30_caller["FUN_00605a30"]
    FUN_00605a30_caller --> FUN_0059c970
    FUN_006e0a50_caller["FUN_006e0a50"]
    FUN_006e0a50_caller --> FUN_0059c970
    FUN_006e4670_caller["FUN_006e4670"]
    FUN_006e4670_caller --> FUN_0059c970
    FUN_006daf07_caller["FUN_006daf07"]
    FUN_006daf07_caller --> FUN_0059c970
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_0059c970
    FUN_006e1a60_caller["FUN_006e1a60"]
    FUN_006e1a60_caller --> FUN_0059c970
    FUN_00493280_caller["FUN_00493280"]
    FUN_00493280_caller --> FUN_0059c970
    FUN_0060259d_caller["FUN_0060259d"]
    FUN_0060259d_caller --> FUN_0059c970
    FUN_006e1793_caller["FUN_006e1793"]
    FUN_006e1793_caller --> FUN_0059c970
    FUN_006e0e20_caller["FUN_006e0e20"]
    FUN_006e0e20_caller --> FUN_0059c970
    FUN_005f5a36_caller["FUN_005f5a36"]
    FUN_005f5a36_caller --> FUN_0059c970
    FUN_00656f80_caller["FUN_00656f80"]
    FUN_00656f80_caller --> FUN_0059c970
    FUN_006a6dc0_caller["FUN_006a6dc0"]
    FUN_006a6dc0_caller --> FUN_0059c970
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00605a30` | `—` | `0x605a30` |
| `FUN_006e0a50` | `—` | `0x6e0a50` |
| `FUN_006e4670` | `—` | `0x6e4670` |
| `FUN_006daf07` | `—` | `0x6daf07` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_006e1a60` | `—` | `0x6e1a60` |
| `FUN_00493280` | `—` | `0x493280` |
| `FUN_0060259d` | `—` | `0x60259d` |
| `FUN_006e1793` | `—` | `0x6e1793` |
| `FUN_006e0e20` | `—` | `0x6e0e20` |
| `FUN_005f5a36` | `—` | `0x5f5a36` |
| `FUN_00656f80` | `—` | `0x656f80` |
| `FUN_006a6dc0` | `—` | `0x6a6dc0` |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x602652` | FUN_0060259d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5abb` | FUN_005f5a36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605b10` | FUN_00605a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657148` | FUN_00656f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6e17` | FUN_006a6dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deb15` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e204d` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e23ec` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0b9e` | FUN_006e0a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e188c` | FUN_006e1793 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4932c6` | FUN_00493280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4932d3` | FUN_00493280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65833b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0f32` | FUN_006e0e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db64a` | FUN_006daf07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475d21` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e46fd` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4bc0` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
