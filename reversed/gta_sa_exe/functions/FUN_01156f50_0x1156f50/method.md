# Function: `FUN_01156f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156f50` |
| **Signature** | `undefined FUN_01156f50(void)` |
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
    BB0["Block 0\n0x1156f50\n0x1156f70"]
    BB1["Block 1\n0x1156f72\n0x1157001"]
    BB2["Block 2\n0x1157007\n0x1157023"]
    BB3["Block 3\n0x1157024\n0x11570a9"]
    BB4["Block 4\n0x11570af\n0x11570b2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156f50 | 0x1156f70 | 0 | 1 |
| 1 | 0x1156f72 | 0x1157001 | 2 | 2 |
| 2 | 0x1157007 | 0x1157023 | 1 | 1 |
| 3 | 0x1157024 | 0x11570a9 | 2 | 2 |
| 4 | 0x11570af | 0x11570b2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_8` | local | 2 |
| `iVar3` | local | 3 |
| `uVar1` | local | 14 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01156f50["FUN_01156f50"]
    FUN_01157ca0_caller["FUN_01157ca0"]
    FUN_01157ca0_caller --> FUN_01156f50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157ca0` | `—` | `0x1157ca0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157cc7` | FUN_01157ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
