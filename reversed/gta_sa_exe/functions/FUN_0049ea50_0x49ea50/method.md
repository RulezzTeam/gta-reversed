# Function: `FUN_0049ea50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ea50` |
| **Signature** | `undefined FUN_0049ea50(void)` |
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
    BB0["Block 0\n0x49ea50\n0x49ea53"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ea50 | 0x49ea53 | 0 | 0 |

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
    FUN_0049ea50["FUN_0049ea50"]
    FUN_007113b0_caller["FUN_007113b0"]
    FUN_007113b0_caller --> FUN_0049ea50
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_0049ea50
    FUN_00706ba0_caller["FUN_00706ba0"]
    FUN_00706ba0_caller --> FUN_0049ea50
    FUN_005dad00_caller["FUN_005dad00"]
    FUN_005dad00_caller --> FUN_0049ea50
    FUN_0057c660_caller["FUN_0057c660"]
    FUN_0057c660_caller --> FUN_0049ea50
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_0049ea50
    FUN_00730e60_caller["FUN_00730e60"]
    FUN_00730e60_caller --> FUN_0049ea50
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_0049ea50
    FUN_004a95c0_caller["FUN_004a95c0"]
    FUN_004a95c0_caller --> FUN_0049ea50
    FUN_005dbae0_caller["FUN_005dbae0"]
    FUN_005dbae0_caller --> FUN_0049ea50
    FUN_007230a0_caller["FUN_007230a0"]
    FUN_007230a0_caller --> FUN_0049ea50
    FUN_004aa440_caller["FUN_004aa440"]
    FUN_004aa440_caller --> FUN_0049ea50
    FUN_00711d90_caller["FUN_00711d90"]
    FUN_00711d90_caller --> FUN_0049ea50
    FUN_005794a0_caller["FUN_005794a0"]
    FUN_005794a0_caller --> FUN_0049ea50
    FUN_0070f9b0_caller["FUN_0070f9b0"]
    FUN_0070f9b0_caller --> FUN_0049ea50
    FUN_004a96b6_caller["FUN_004a96b6"]
    FUN_004a96b6_caller --> FUN_0049ea50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007113b0` | `—` | `0x7113b0` |
| `FUN_0057cd50` | `—` | `0x57cd50` |
| `FUN_00706ba0` | `—` | `0x706ba0` |
| `FUN_005dad00` | `—` | `0x5dad00` |
| `FUN_0057c660` | `—` | `0x57c660` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_00730e60` | `—` | `0x730e60` |
| `FUN_00716380` | `—` | `0x716380` |
| `FUN_004a95c0` | `—` | `0x4a95c0` |
| `FUN_005dbae0` | `—` | `0x5dbae0` |
| `FUN_007230a0` | `—` | `0x7230a0` |
| `FUN_004aa440` | `—` | `0x4aa440` |
| `FUN_00711d90` | `—` | `0x711d90` |
| `FUN_005794a0` | `—` | `0x5794a0` |
| `FUN_0070f9b0` | `—` | `0x70f9b0` |
| `FUN_004a96b6` | `—` | `0x4a96b6` |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a97a7` | FUN_004a96b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a97bc` | FUN_004a96b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a97d2` | FUN_004a96b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730f95` | FUN_00730e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa475` | FUN_004aa440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa48c` | FUN_004aa440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a964d` | FUN_004a95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9662` | FUN_004a95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9678` | FUN_004a95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f9b8` | FUN_0070f9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c769` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dad6c` | FUN_005dad00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e675e` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e676d` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706bc4` | FUN_00706ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706bd3` | FUN_00706ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7230be` | FUN_007230a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d18a` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d1af` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d1d4` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d1f8` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9a4e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7113b8` | FUN_007113b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dbae8` | FUN_005dbae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711d95` | FUN_00711d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7163aa` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579eb3` | FUN_005794a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
