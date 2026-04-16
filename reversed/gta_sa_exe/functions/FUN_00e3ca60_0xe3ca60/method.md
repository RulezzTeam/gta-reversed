# Function: `FUN_00e3ca60`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3ca60` |
| **Signature** | `undefined FUN_00e3ca60(void)` |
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
    BB0["Block 0\n0xe3ca60\n0xe3ca70"]
    BB1["Block 1\n0xe3ca7b\n0xe3ca8f"]
    BB2["Block 2\n0xe3ca72\n0xe3ca79"]
    BB3["Block 3\n0xe3ca92\n0xe3ca98"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3ca60 | 0xe3ca70 | 0 | 2 |
| 1 | 0xe3ca7b | 0xe3ca8f | 1 | 1 |
| 2 | 0xe3ca72 | 0xe3ca79 | 1 | 1 |
| 3 | 0xe3ca92 | 0xe3ca98 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3ca60["FUN_00e3ca60"]
    FUN_00e3cf30_caller["FUN_00e3cf30"]
    FUN_00e3cf30_caller --> FUN_00e3ca60
    FUN_00e3c020_caller["FUN_00e3c020"]
    FUN_00e3c020_caller --> FUN_00e3ca60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3cf30` | `—` | `0xe3cf30` |
| `FUN_00e3c020` | `—` | `0xe3c020` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c037` | FUN_00e3c020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cf6c` | FUN_00e3cf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
