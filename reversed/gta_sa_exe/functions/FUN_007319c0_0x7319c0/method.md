# Function: `FUN_007319c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7319c0` |
| **Signature** | `undefined FUN_007319c0(void)` |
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
    BB0["Block 0\n0x7319c0\n0x7319d1"]
    BB1["Block 1\n0x7319e0\n0x7319ef"]
    BB2["Block 2\n0x7319d3\n0x7319db"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7319c0 | 0x7319d1 | 0 | 2 |
| 1 | 0x7319e0 | 0x7319ef | 1 | 0 |
| 2 | 0x7319d3 | 0x7319db | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3a70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7f3a70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007319c0["FUN_007319c0"]
    FUN_006eae80_caller["FUN_006eae80"]
    FUN_006eae80_caller --> FUN_007319c0
    FUN_00408cb0_caller["FUN_00408cb0"]
    FUN_00408cb0_caller --> FUN_007319c0
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_007319c0
    FUN_006fe120_caller["FUN_006fe120"]
    FUN_006fe120_caller --> FUN_007319c0
    FUN_005ba850_caller["FUN_005ba850"]
    FUN_005ba850_caller --> FUN_007319c0
    FUN_005b7670_caller["FUN_005b7670"]
    FUN_005b7670_caller --> FUN_007319c0
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_007319c0
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_007319c0
    FUN_004c8780_caller["FUN_004c8780"]
    FUN_004c8780_caller --> FUN_007319c0
    FUN_00724e40_caller["FUN_00724e40"]
    FUN_00724e40_caller --> FUN_007319c0
    FUN_006ffa10_caller["FUN_006ffa10"]
    FUN_006ffa10_caller --> FUN_007319c0
    FUN_005d5bc0_caller["FUN_005d5bc0"]
    FUN_005d5bc0_caller --> FUN_007319c0
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_007319c0
    FUN_00706cd0_caller["FUN_00706cd0"]
    FUN_00706cd0_caller --> FUN_007319c0
    FUN_007268f0_caller["FUN_007268f0"]
    FUN_007268f0_caller --> FUN_007319c0
    FUN_00742ab0_caller["FUN_00742ab0"]
    FUN_00742ab0_caller --> FUN_007319c0
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> FUN_007319c0
    FUN_007f3a70_callee["FUN_007f3a70"]
    FUN_007319c0 -->|"call"| FUN_007f3a70_callee
    FUN_007f3a70_callee["FUN_007f3a70"]
    FUN_007319c0 -->|"call"| FUN_007f3a70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eae80` | `—` | `0x6eae80` |
| `FUN_00408cb0` | `—` | `0x408cb0` |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_006fe120` | `—` | `0x6fe120` |
| `FUN_005ba850` | `—` | `0x5ba850` |
| `FUN_005b7670` | `—` | `0x5b7670` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |
| `FUN_004c8780` | `—` | `0x4c8780` |
| `FUN_00724e40` | `—` | `0x724e40` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |
| `FUN_005d5bc0` | `—` | `0x5d5bc0` |
| `FUN_005730a0` | `—` | `0x5730a0` |
| `FUN_00706cd0` | `—` | `0x706cd0` |
| `FUN_007268f0` | `—` | `0x7268f0` |
| `FUN_00742ab0` | `—` | `0x742ab0` |
| `FUN_005dd910` | `—` | `0x5dd910` |
| `FUN_005bf840` | `—` | `0x5bf840` |
| `FUN_007204e0` | `—` | `0x7204e0` |
| `FUN_005900b0` | `—` | `0x5900b0` |
| `FUN_007138d0` | `—` | `0x7138d0` |
| `FUN_005827d0` | `—` | `0x5827d0` |
| `FUN_006faa70` | `—` | `0x6faa70` |
| `FUN_006fd500` | `—` | `0x6fd500` |
| `FUN_005c2420` | `—` | `0x5c2420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3a70` | `—` | `0x7f3a70` | `0x7319db` | No | No |  |
| `FUN_007f3a70` | `—` | `0x7f3a70` | `0x7319ef` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408d2d` | FUN_00408cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c773` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57314e` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57320d` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726a2c` | FUN_007268f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f10` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742b29` | FUN_00742ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5900e3` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8793` | FUN_004c8780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5827e2` | FUN_005827d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf8c9` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c24a6` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5bd9` | FUN_005d5bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd96b` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb604` | FUN_006eae80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faa83` | FUN_006faa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd514` | FUN_006fd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe133` | FUN_006fe120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffa22` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706ce1` | FUN_00706cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7138e0` | FUN_007138d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7204f0` | FUN_007204e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b76b4` | FUN_005b7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f2a` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572fc1` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57304c` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba876` | FUN_005ba850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4840c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba6b5` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7e5` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_007319c0 | — | READ | Yes | Yes |
