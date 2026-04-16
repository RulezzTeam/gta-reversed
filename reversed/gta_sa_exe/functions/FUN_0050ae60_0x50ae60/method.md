# Function: `FUN_0050ae60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ae60` |
| **Signature** | `undefined FUN_0050ae60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x50ae60\n0x50ae74"]
    BB1["Block 1\n0x50ae76\n0x50ae7d"]
    BB2["Block 2\n0x50ae82\n0x50ae84"]
    BB3["Block 3\n0x50ae7f\n0x50ae81"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50ae60 | 0x50ae74 | 0 | 2 |
| 1 | 0x50ae76 | 0x50ae7d | 1 | 2 |
| 2 | 0x50ae82 | 0x50ae84 | 2 | 0 |
| 3 | 0x50ae7f | 0x50ae81 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0050ae60["FUN_0050ae60"]
    FUN_0072a9a0_caller["FUN_0072a9a0"]
    FUN_0072a9a0_caller --> FUN_0050ae60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072a9a0` | `—` | `0x72a9a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72aa33` | FUN_0072a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
