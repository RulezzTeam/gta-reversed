# Function: `FUN_004ac490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac490` |
| **Signature** | `undefined FUN_004ac490(void)` |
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
    BB0["Block 0\n0x4ac490\n0x4ac49b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac490 | 0x4ac49b | 0 | 0 |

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
    FUN_004ac490["FUN_004ac490"]
    FUN_004ab420_caller["FUN_004ab420"]
    FUN_004ab420_caller --> FUN_004ac490
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_004ac490
    FUN_0060a1d0_caller["FUN_0060a1d0"]
    FUN_0060a1d0_caller --> FUN_004ac490
    FUN_005f7470_caller["FUN_005f7470"]
    FUN_005f7470_caller --> FUN_004ac490
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ab420` | `—` | `0x4ab420` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_0060a1d0` | `—` | `0x60a1d0` |
| `FUN_005f7470` | `—` | `0x5f7470` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab498` | FUN_004ab420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f74e9` | FUN_005f7470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cf39` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a2b4` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
