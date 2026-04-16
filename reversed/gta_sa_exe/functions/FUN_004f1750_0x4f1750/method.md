# Function: `FUN_004f1750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1750` |
| **Signature** | `undefined FUN_004f1750(void)` |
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
    BB0["Block 0\n0x4f1750\n0x4f17ad"]
    BB1["Block 1\n0x4f17b0\n0x4f17be"]
    BB2["Block 2\n0x4f17c0\n0x4f17c5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1750 | 0x4f17ad | 0 | 1 |
| 1 | 0x4f17b0 | 0x4f17be | 2 | 2 |
| 2 | 0x4f17c0 | 0x4f17c5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_10` | local | 1 |
| `bVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `pbVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1750["FUN_004f1750"]
    FUN_004dc190_caller["FUN_004dc190"]
    FUN_004dc190_caller --> FUN_004f1750
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dc190` | `—` | `0x4dc190` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dc193` | FUN_004dc190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84c505` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
