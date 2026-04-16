# Function: `FUN_007316a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7316a0` |
| **Signature** | `undefined FUN_007316a0(void)` |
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
    BB0["Block 0\n0x7316a0\n0x7316a5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7316a0 | 0x7316a5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3a90, 8) |
| call_arg | callee: (ram, 0x401b78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007316a0["FUN_007316a0"]
    FUN_006eae80_caller["FUN_006eae80"]
    FUN_006eae80_caller --> FUN_007316a0
    FUN_005d5bc0_caller["FUN_005d5bc0"]
    FUN_005d5bc0_caller --> FUN_007316a0
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_007316a0
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_007316a0
    FUN_006fe120_caller["FUN_006fe120"]
    FUN_006fe120_caller --> FUN_007316a0
    FUN_00706cd0_caller["FUN_00706cd0"]
    FUN_00706cd0_caller --> FUN_007316a0
    FUN_005ba850_caller["FUN_005ba850"]
    FUN_005ba850_caller --> FUN_007316a0
    FUN_007268f0_caller["FUN_007268f0"]
    FUN_007268f0_caller --> FUN_007316a0
    FUN_00742ab0_caller["FUN_00742ab0"]
    FUN_00742ab0_caller --> FUN_007316a0
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> FUN_007316a0
    FUN_005b7670_caller["FUN_005b7670"]
    FUN_005b7670_caller --> FUN_007316a0
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_007316a0
    FUN_007204e0_caller["FUN_007204e0"]
    FUN_007204e0_caller --> FUN_007316a0
    FUN_004c8780_caller["FUN_004c8780"]
    FUN_004c8780_caller --> FUN_007316a0
    FUN_005900b0_caller["FUN_005900b0"]
    FUN_005900b0_caller --> FUN_007316a0
    FUN_007138d0_caller["FUN_007138d0"]
    FUN_007138d0_caller --> FUN_007316a0
    FUN_005827d0_caller["FUN_005827d0"]
    FUN_005827d0_caller --> FUN_007316a0
    FUN_007f3a90_callee["FUN_007f3a90"]
    FUN_007316a0 -->|"call"| FUN_007f3a90_callee
    FUN_00401b78_callee["FUN_00401b78"]
    FUN_007316a0 -->|"call"| FUN_00401b78_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eae80` | `—` | `0x6eae80` |
| `FUN_005d5bc0` | `—` | `0x5d5bc0` |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_005730a0` | `—` | `0x5730a0` |
| `FUN_006fe120` | `—` | `0x6fe120` |
| `FUN_00706cd0` | `—` | `0x706cd0` |
| `FUN_005ba850` | `—` | `0x5ba850` |
| `FUN_007268f0` | `—` | `0x7268f0` |
| `FUN_00742ab0` | `—` | `0x742ab0` |
| `FUN_005dd910` | `—` | `0x5dd910` |
| `FUN_005b7670` | `—` | `0x5b7670` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_007204e0` | `—` | `0x7204e0` |
| `FUN_004c8780` | `—` | `0x4c8780` |
| `FUN_005900b0` | `—` | `0x5900b0` |
| `FUN_007138d0` | `—` | `0x7138d0` |
| `FUN_005827d0` | `—` | `0x5827d0` |
| `FUN_006faa70` | `—` | `0x6faa70` |
| `FUN_006fd500` | `—` | `0x6fd500` |
| `FUN_00724e40` | `—` | `0x724e40` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |
| `FUN_005c2420` | `—` | `0x5c2420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3a90` | `—` | `0x7f3a90` | `0x7316a0` | No | No |  |
| `FUN_00401b78` | `—` | `0x401b78` | `0x7316a5` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573114` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5731d3` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726a1c` | FUN_007268f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f0a` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742b19` | FUN_00742ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5900dd` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c878d` | FUN_004c8780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5827d2` | FUN_005827d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c249d` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5bd3` | FUN_005d5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd930` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb5f4` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faa73` | FUN_006faa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd50e` | FUN_006fd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe12d` | FUN_006fe120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffa17` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706cd1` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7138d0` | FUN_007138d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7204e0` | FUN_007204e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b76a4` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572ef0` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f87` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573012` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba870` | FUN_005ba850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4840be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba6af` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7df` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7f3a90` | FUN_007f3a90 | FUN_007316a0 | — | UNCONDITIONAL_CALL | No | Yes |
