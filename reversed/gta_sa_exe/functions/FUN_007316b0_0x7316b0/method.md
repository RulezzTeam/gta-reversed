# Function: `FUN_007316b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7316b0` |
| **Signature** | `undefined FUN_007316b0(void)` |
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
    BB0["Block 0\n0x7316b0\n0x7316c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7316b0 | 0x7316c8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3a70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007316b0["FUN_007316b0"]
    FUN_006eae80_caller["FUN_006eae80"]
    FUN_006eae80_caller --> FUN_007316b0
    FUN_005d5bc0_caller["FUN_005d5bc0"]
    FUN_005d5bc0_caller --> FUN_007316b0
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_007316b0
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_007316b0
    FUN_006fe120_caller["FUN_006fe120"]
    FUN_006fe120_caller --> FUN_007316b0
    FUN_00706cd0_caller["FUN_00706cd0"]
    FUN_00706cd0_caller --> FUN_007316b0
    FUN_005ba850_caller["FUN_005ba850"]
    FUN_005ba850_caller --> FUN_007316b0
    FUN_007268f0_caller["FUN_007268f0"]
    FUN_007268f0_caller --> FUN_007316b0
    FUN_00742ab0_caller["FUN_00742ab0"]
    FUN_00742ab0_caller --> FUN_007316b0
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> FUN_007316b0
    FUN_005b7670_caller["FUN_005b7670"]
    FUN_005b7670_caller --> FUN_007316b0
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_007316b0
    FUN_007204e0_caller["FUN_007204e0"]
    FUN_007204e0_caller --> FUN_007316b0
    FUN_004c8780_caller["FUN_004c8780"]
    FUN_004c8780_caller --> FUN_007316b0
    FUN_005900b0_caller["FUN_005900b0"]
    FUN_005900b0_caller --> FUN_007316b0
    FUN_007138d0_caller["FUN_007138d0"]
    FUN_007138d0_caller --> FUN_007316b0
    FUN_006faa70_caller["FUN_006faa70"]
    FUN_006faa70_caller --> FUN_007316b0
    FUN_007f3a70_callee["FUN_007f3a70"]
    FUN_007316b0 -->|"call"| FUN_007f3a70_callee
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
| `FUN_006faa70` | `—` | `0x6faa70` |
| `FUN_005827d0` | `—` | `0x5827d0` |
| `FUN_006fd500` | `—` | `0x6fd500` |
| `FUN_00724e40` | `—` | `0x724e40` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |
| `FUN_005c2420` | `—` | `0x5c2420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3a70` | `—` | `0x7f3a70` | `0x7316b6` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573186` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573245` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726a50` | FUN_007268f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725037` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742b73` | FUN_00742ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5901fc` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c25c8` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5d3d` | FUN_005d5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dda50` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faac7` | FUN_006faa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd57b` | FUN_006fd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe151` | FUN_006fe120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffa38` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706dae` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713932` | FUN_007138d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720509` | FUN_007204e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c87c6` | FUN_004c8780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58280e` | FUN_005827d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb681` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7ffe` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b78bd` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7a3b` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7a74` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7b16` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7dc3` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7e5e` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7ea5` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b7f10` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f65` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572ff9` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573085` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba8a7` | FUN_005ba850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4840e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7bd` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba841` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc88010` | — | FUN_007316b0 | — | READ | Yes | Yes |
