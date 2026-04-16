# Function: `FUN_00f41a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf41a90` |
| **Signature** | `undefined FUN_00f41a90(void)` |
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
    BB0["Block 0\n0xf41a90\n0xf41a95"]
    BB1["Block 1\n0xf41aa8\n0xf41ab6"]
    BB2["Block 2\n0xf41a97\n0xf41aa5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xf41a90 | 0xf41a95 | 0 | 2 |
| 1 | 0xf41aa8 | 0xf41ab6 | 1 | 0 |
| 2 | 0xf41a97 | 0xf41aa5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_CF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00f41a90["FUN_00f41a90"]
    FUN_010942c0_caller["FUN_010942c0"]
    FUN_010942c0_caller --> FUN_00f41a90
    FUN_01094590_caller["FUN_01094590"]
    FUN_01094590_caller --> FUN_00f41a90
    FUN_010946e0_caller["FUN_010946e0"]
    FUN_010946e0_caller --> FUN_00f41a90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010942c0` | `—` | `0x10942c0` |
| `FUN_01094590` | `—` | `0x1094590` |
| `FUN_010946e0` | `—` | `0x10946e0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10942df` | FUN_010942c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10945af` | FUN_01094590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10946ff` | FUN_010946e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
