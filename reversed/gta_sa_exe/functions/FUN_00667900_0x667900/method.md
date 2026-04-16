# Function: `FUN_00667900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667900` |
| **Signature** | `undefined FUN_00667900(void)` |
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
    BB0["Block 0\n0x667900\n0x667908"]
    BB1["Block 1\n0x66790a\n0x667912"]
    BB2["Block 2\n0x667913\n0x667925"]
    BB3["Block 3\n0x667929\n0x66792a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667900 | 0x667908 | 0 | 2 |
| 1 | 0x66790a | 0x667912 | 1 | 1 |
| 2 | 0x667913 | 0x667925 | 2 | 2 |
| 3 | 0x667929 | 0x66792a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 3 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00667900["FUN_00667900"]
    FUN_0066efa0_caller["FUN_0066efa0"]
    FUN_0066efa0_caller --> FUN_00667900
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066efa0` | `—` | `0x66efa0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66f3e8` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
