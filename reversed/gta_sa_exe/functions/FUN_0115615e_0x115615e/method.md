# Function: `FUN_0115615e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115615e` |
| **Signature** | `undefined FUN_0115615e(void)` |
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
    BB0["Block 0\n0x115615e\n0x115615e"]
    BB1["Block 1\n0x115615e\n0x1156161"]
    BB2["Block 2\n0x1156163\n0x1156166"]
    BB3["Block 3\n0x1156168\n0x1156169"]
    BB4["Block 4\n0x1156157\n0x115615a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115615e | 0x115615e | 0 | 1 |
| 1 | 0x115615e | 0x1156161 | 2 | 2 |
| 2 | 0x1156163 | 0x1156166 | 1 | 2 |
| 3 | 0x1156168 | 0x1156169 | 1 | 1 |
| 4 | 0x1156157 | 0x115615a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0115615e["FUN_0115615e"]
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_0115615e
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155dd1` | `—` | `0x1155dd1` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11560ad` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156169` | FUN_0115615e | — | UNCONDITIONAL_JUMP | No | Yes |
