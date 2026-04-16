# Function: `thunk_FUN_00401c57`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6af420` |
| **Signature** | `undefined thunk_FUN_00401c57(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401c57` @ `0x401c57` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6af421\n0x6af421"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6af421 | 0x6af421 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401c57, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401c57["thunk_FUN_00401c57"]
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> thunk_FUN_00401c57
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> thunk_FUN_00401c57
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> thunk_FUN_00401c57
    FUN_004222a0_caller["FUN_004222a0"]
    FUN_004222a0_caller --> thunk_FUN_00401c57
    FUN_0042c2b0_caller["FUN_0042c2b0"]
    FUN_0042c2b0_caller --> thunk_FUN_00401c57
    FUN_0042c740_caller["FUN_0042c740"]
    FUN_0042c740_caller --> thunk_FUN_00401c57
    FUN_01569d40_caller["FUN_01569d40"]
    FUN_01569d40_caller --> thunk_FUN_00401c57
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> thunk_FUN_00401c57
    FUN_004342a0_caller["FUN_004342a0"]
    FUN_004342a0_caller --> thunk_FUN_00401c57
    FUN_00431f80_caller["FUN_00431f80"]
    FUN_00431f80_caller --> thunk_FUN_00401c57
    FUN_01561490_caller["FUN_01561490"]
    FUN_01561490_caller --> thunk_FUN_00401c57
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> thunk_FUN_00401c57
    FUN_00401c57_callee["FUN_00401c57"]
    thunk_FUN_00401c57 -->|"call"| FUN_00401c57_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_004222a0` | `—` | `0x4222a0` |
| `FUN_0042c2b0` | `—` | `0x42c2b0` |
| `FUN_0042c740` | `—` | `0x42c740` |
| `FUN_01569d40` | `—` | `0x1569d40` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_004342a0` | `—` | `0x4342a0` |
| `FUN_00431f80` | `—` | `0x431f80` |
| `FUN_01561490` | `—` | `0x1561490` |
| `FUN_00442480` | `—` | `0x442480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401c57` | `—` | `0x401c57` | `0x6af421` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1569eea` | FUN_01569d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4343b7` | FUN_004342a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42caba` | FUN_0042c740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a456` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462263` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613660` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445a09` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432199` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b45b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cff9f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42236b` | FUN_004222a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42c618` | FUN_0042c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4426f1` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15614da` | FUN_01561490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42bbbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
