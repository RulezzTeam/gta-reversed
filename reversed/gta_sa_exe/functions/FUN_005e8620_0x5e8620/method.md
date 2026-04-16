# Function: `FUN_005e8620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8620` |
| **Signature** | `undefined FUN_005e8620(void)` |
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
    BB0["Block 0\n0x5e8620\n0x5e8622"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8620 | 0x5e8622 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40136c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e8620["FUN_005e8620"]
    FUN_005de3b0_caller["FUN_005de3b0"]
    FUN_005de3b0_caller --> FUN_005e8620
    Unwind_0083ec10_caller["Unwind@0083ec10"]
    Unwind_0083ec10_caller --> FUN_005e8620
    Unwind_0083ed50_caller["Unwind@0083ed50"]
    Unwind_0083ed50_caller --> FUN_005e8620
    Unwind_0083d7c0_caller["Unwind@0083d7c0"]
    Unwind_0083d7c0_caller --> FUN_005e8620
    FUN_006093b0_caller["FUN_006093b0"]
    FUN_006093b0_caller --> FUN_005e8620
    FUN_005ddbe0_caller["FUN_005ddbe0"]
    FUN_005ddbe0_caller --> FUN_005e8620
    Unwind_0083d760_caller["Unwind@0083d760"]
    Unwind_0083d760_caller --> FUN_005e8620
    Unwind_0083d780_caller["Unwind@0083d780"]
    Unwind_0083d780_caller --> FUN_005e8620
    FUN_005e8c80_caller["FUN_005e8c80"]
    FUN_005e8c80_caller --> FUN_005e8620
    FUN_005de0d0_caller["FUN_005de0d0"]
    FUN_005de0d0_caller --> FUN_005e8620
    Unwind_0083d7a0_caller["Unwind@0083d7a0"]
    Unwind_0083d7a0_caller --> FUN_005e8620
    FUN_0040136c_callee["FUN_0040136c"]
    FUN_005e8620 -->|"call"| FUN_0040136c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005de3b0` | `—` | `0x5de3b0` |
| `Unwind@0083ec10` | `—` | `0x83ec10` |
| `Unwind@0083ed50` | `—` | `0x83ed50` |
| `Unwind@0083d7c0` | `—` | `0x83d7c0` |
| `FUN_006093b0` | `—` | `0x6093b0` |
| `FUN_005ddbe0` | `—` | `0x5ddbe0` |
| `Unwind@0083d760` | `—` | `0x83d760` |
| `Unwind@0083d780` | `—` | `0x83d780` |
| `FUN_005e8c80` | `—` | `0x5e8c80` |
| `FUN_005de0d0` | `—` | `0x5de0d0` |
| `Unwind@0083d7a0` | `—` | `0x83d7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040136c` | `—` | `0x40136c` | `0x5e8622` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83d763` | Unwind@0083d760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d783` | Unwind@0083d780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d7a3` | Unwind@0083d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d7c3` | Unwind@0083d7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ec13` | Unwind@0083ec10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ed53` | Unwind@0083ed50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de142` | FUN_005de0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8c84` | FUN_005e8c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609474` | FUN_006093b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddbe6` | FUN_005ddbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de3b6` | FUN_005de3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
