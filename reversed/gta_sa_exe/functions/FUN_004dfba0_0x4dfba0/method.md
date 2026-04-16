# Function: `FUN_004dfba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dfba0` |
| **Signature** | `undefined FUN_004dfba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4dfba0\n0x4dfbaa"]
    BB1["Block 1\n0x4dfbac\n0x4dfbb0"]
    BB2["Block 2\n0x4dfbb1\n0x4dfbc7"]
    BB3["Block 3\n0x4dfbca\n0x4dfbcc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dfba0 | 0x4dfbaa | 0 | 2 |
| 1 | 0x4dfbac | 0x4dfbb0 | 1 | 1 |
| 2 | 0x4dfbb1 | 0x4dfbc7 | 2 | 2 |
| 3 | 0x4dfbca | 0x4dfbcc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dfba0["FUN_004dfba0"]
    FUN_004e0590_caller["FUN_004e0590"]
    FUN_004e0590_caller --> FUN_004dfba0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e0590` | `—` | `0x4e0590` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e0634` | FUN_004e0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
