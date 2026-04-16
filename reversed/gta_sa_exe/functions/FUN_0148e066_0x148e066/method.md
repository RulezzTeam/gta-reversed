# Function: `FUN_0148e066`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148e066` |
| **Signature** | `undefined FUN_0148e066(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x148e066\n0x148e076"]
    BB1["Block 1\n0x148e078\n0x148e081"]
    BB2["Block 2\n0x148e083\n0x148e083"]
    BB3["Block 3\n0x148e088\n0x148e088"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148e066 | 0x148e076 | 0 | 2 |
| 1 | 0x148e078 | 0x148e081 | 1 | 2 |
| 2 | 0x148e083 | 0x148e083 | 1 | 1 |
| 3 | 0x148e088 | 0x148e088 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148e066["FUN_0148e066"]
    FUN_0149007d_caller["FUN_0149007d"]
    FUN_0149007d_caller --> FUN_0148e066
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0149007d` | `—` | `0x149007d` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14900d4` | FUN_0149007d | — | UNCONDITIONAL_CALL | Yes | Yes |
