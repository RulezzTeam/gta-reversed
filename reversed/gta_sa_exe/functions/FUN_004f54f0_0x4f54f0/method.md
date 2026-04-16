# Function: `FUN_004f54f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f54f0` |
| **Signature** | `undefined FUN_004f54f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4f54f0\n0x4f5516"]
    BB1["Block 1\n0x4f5518\n0x4f5529"]
    BB2["Block 2\n0x4f5535\n0x4f5540"]
    BB3["Block 3\n0x4f5542\n0x4f5544"]
    BB4["Block 4\n0x4f552b\n0x4f5533"]
    BB5["Block 5\n0x4f554a\n0x4f5566"]
    BB6["Block 6\n0x4f5568\n0x4f5577"]
    BB7["Block 7\n0x4f558f\n0x4f558f"]
    BB8["Block 8\n0x4f5579\n0x4f558d"]
    BB9["Block 9\n0x4f5595\n0x4f55a0"]
    BB10["Block 10\n0x4f55a2\n0x4f55ac"]
    BB11["Block 11\n0x4f55b0\n0x4f55b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f54f0 | 0x4f5516 | 0 | 2 |
| 1 | 0x4f5518 | 0x4f5529 | 1 | 2 |
| 2 | 0x4f5535 | 0x4f5540 | 2 | 2 |
| 3 | 0x4f5542 | 0x4f5544 | 1 | 1 |
| 4 | 0x4f552b | 0x4f5533 | 1 | 1 |
| 5 | 0x4f554a | 0x4f5566 | 3 | 2 |
| 6 | 0x4f5568 | 0x4f5577 | 1 | 2 |
| 7 | 0x4f558f | 0x4f558f | 2 | 1 |
| 8 | 0x4f5579 | 0x4f558d | 1 | 1 |
| 9 | 0x4f5595 | 0x4f55a0 | 2 | 2 |
| 10 | 0x4f55a2 | 0x4f55ac | 1 | 1 |
| 11 | 0x4f55b0 | 0x4f55b4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004f54f0["FUN_004f54f0"]
    FUN_004fca10_caller["FUN_004fca10"]
    FUN_004fca10_caller --> FUN_004f54f0
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_004f54f0 -->|"call"| FUN_004d9d90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fca10` | `—` | `0x4fca10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x4f5585` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fcb11` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcbbd` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcc75` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcd39` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcf09` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
