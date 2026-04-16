# Function: `FUN_0052f5a2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f5a2` |
| **Signature** | `undefined FUN_0052f5a2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x52f5a2\n0x52f5bd"]
    BB1["Block 1\n0x52f5bf\n0x52f5bf"]
    BB2["Block 2\n0x52f5c0\n0x52f5cb"]
    BB3["Block 3\n0x52f5cd\n0x52f5cd"]
    BB4["Block 4\n0x52f5ce\n0x52f5d6"]
    BB5["Block 5\n0x52f5d8\n0x52f5d8"]
    BB6["Block 6\n0x52f5d9\n0x52f5e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f5a2 | 0x52f5bd | 0 | 2 |
| 1 | 0x52f5bf | 0x52f5bf | 1 | 1 |
| 2 | 0x52f5c0 | 0x52f5cb | 2 | 2 |
| 3 | 0x52f5cd | 0x52f5cd | 1 | 1 |
| 4 | 0x52f5ce | 0x52f5d6 | 2 | 2 |
| 5 | 0x52f5d8 | 0x52f5d8 | 1 | 1 |
| 6 | 0x52f5d9 | 0x52f5e8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `piVar2` | local | 1 |
| `uVar3` | local | 7 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052f5a2["FUN_0052f5a2"]
    FUN_00401d4a_caller["FUN_00401d4a"]
    FUN_00401d4a_caller --> FUN_0052f5a2
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401d4a` | `—` | `0x401d4a` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401d51` | FUN_00401d4a | — | UNCONDITIONAL_CALL | Yes | Yes |
