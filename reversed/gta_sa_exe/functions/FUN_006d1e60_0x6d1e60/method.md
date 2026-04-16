# Function: `FUN_006d1e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1e60` |
| **Signature** | `undefined FUN_006d1e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1e60\n0x6d1e68"]
    BB1["Block 1\n0x6d1e6a\n0x6d1e6d"]
    BB2["Block 2\n0x6d1e6f\n0x6d1e72"]
    BB3["Block 3\n0x6d1e77\n0x6d1e79"]
    BB4["Block 4\n0x6d1e74\n0x6d1e76"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1e60 | 0x6d1e68 | 0 | 2 |
| 1 | 0x6d1e6a | 0x6d1e6d | 1 | 2 |
| 2 | 0x6d1e6f | 0x6d1e72 | 1 | 2 |
| 3 | 0x6d1e77 | 0x6d1e79 | 3 | 0 |
| 4 | 0x6d1e74 | 0x6d1e76 | 1 | 0 |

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
    FUN_006d1e60["FUN_006d1e60"]
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_006d1e60
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_006d1e60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_006b1600` | `—` | `0x6b1600` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b1650` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9e49` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
