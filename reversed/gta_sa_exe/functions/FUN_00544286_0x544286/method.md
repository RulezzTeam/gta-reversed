# Function: `FUN_00544286`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544286` |
| **Signature** | `undefined FUN_00544286(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x544286\n0x54428b"]
    BB1["Block 1\n0x544293\n0x54429d"]
    BB2["Block 2\n0x5442d6\n0x5442d6"]
    BB3["Block 3\n0x54429f\n0x5442ab"]
    BB4["Block 4\n0x5442b0\n0x5442cc"]
    BB5["Block 5\n0x5442ce\n0x5442d4"]
    BB6["Block 6\n0x5442d7\n0x5442e1"]
    BB7["Block 7\n0x5442e5\n0x5442e6"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544286 | 0x54428b | 0 | 2 |
| 1 | 0x544293 | 0x54429d | 2 | 2 |
| 2 | 0x5442d6 | 0x5442d6 | 1 | 1 |
| 3 | 0x54429f | 0x5442ab | 1 | 2 |
| 4 | 0x5442b0 | 0x5442cc | 2 | 2 |
| 5 | 0x5442ce | 0x5442d4 | 2 | 1 |
| 6 | 0x5442d7 | 0x5442e1 | 2 | 2 |
| 7 | 0x5442e5 | 0x5442e6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_AL` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar2` | local | 3 |
| `sVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00544286["FUN_00544286"]
    FUN_00409721_caller["FUN_00409721"]
    FUN_00409721_caller --> FUN_00544286
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409721` | `—` | `0x409721` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409727` | FUN_00409721 | — | UNCONDITIONAL_CALL | Yes | Yes |
