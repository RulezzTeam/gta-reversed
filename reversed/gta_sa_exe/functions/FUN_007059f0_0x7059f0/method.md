# Function: `FUN_007059f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7059f0` |
| **Signature** | `undefined FUN_007059f0(void)` |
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
    BB0["Block 0\n0x7059f0\n0x7059f5"]
    BB1["Block 1\n0x7059fb\n0x7059fe"]
    BB2["Block 2\n0x7059f7\n0x7059fa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7059f0 | 0x7059f5 | 0 | 2 |
| 1 | 0x7059fb | 0x7059fe | 1 | 0 |
| 2 | 0x7059f7 | 0x7059fa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007059f0["FUN_007059f0"]
    FUN_00707ca0_caller["FUN_00707ca0"]
    FUN_00707ca0_caller --> FUN_007059f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00707ca0` | `—` | `0x707ca0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x707de2` | FUN_00707ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
