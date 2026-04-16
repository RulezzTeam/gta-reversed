# Function: `FUN_004e3f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3f90` |
| **Signature** | `undefined FUN_004e3f90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3f90\n0x4e3f98"]
    BB1["Block 1\n0x4e3f9a\n0x4e3f9a"]
    BB2["Block 2\n0x4e3fa1\n0x4e3fa1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3f90 | 0x4e3f98 | 0 | 2 |
| 1 | 0x4e3f9a | 0x4e3f9a | 1 | 1 |
| 2 | 0x4e3fa1 | 0x4e3fa1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3f90["FUN_004e3f90"]
    FUN_005eff90_caller["FUN_005eff90"]
    FUN_005eff90_caller --> FUN_004e3f90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eff90` | `—` | `0x5eff90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eff96` | FUN_005eff90 | — | UNCONDITIONAL_CALL | Yes | Yes |
