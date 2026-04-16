# Function: `FUN_008270d3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8270d3` |
| **Signature** | `undefined FUN_008270d3(void)` |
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
    BB0["Block 0\n0x8270d3\n0x8270df"]
    BB1["Block 1\n0x8270e1\n0x8270ec"]
    BB2["Block 2\n0x8270ee\n0x8270ef"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8270d3 | 0x8270df | 0 | 2 |
| 1 | 0x8270e1 | 0x8270ec | 1 | 1 |
| 2 | 0x8270ee | 0x8270ef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008270d3["FUN_008270d3"]
    BuildCatchObject_caller["BuildCatchObject"]
    BuildCatchObject_caller --> FUN_008270d3
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildCatchObject` | `—` | `0x82745f` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8274db` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82755a` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82759e` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8275af` | BuildCatchObject | — | UNCONDITIONAL_CALL | Yes | Yes |
