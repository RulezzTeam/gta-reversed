# Function: `FUN_0146173c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146173c` |
| **Signature** | `undefined FUN_0146173c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x146173c\n0x146174b"]
    BB1["Block 1\n0x1461751\n0x1461751"]
    BB2["Block 2\n0x146174d\n0x146174f"]
    BB3["Block 3\n0x1461754\n0x1461757"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146173c | 0x146174b | 0 | 2 |
| 1 | 0x1461751 | 0x1461751 | 1 | 1 |
| 2 | 0x146174d | 0x146174f | 1 | 1 |
| 3 | 0x1461754 | 0x1461757 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146173c["FUN_0146173c"]
    FUN_0146274c_caller["FUN_0146274c"]
    FUN_0146274c_caller --> FUN_0146173c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146274c` | `—` | `0x146274c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1462759` | FUN_0146274c | — | UNCONDITIONAL_CALL | Yes | Yes |
