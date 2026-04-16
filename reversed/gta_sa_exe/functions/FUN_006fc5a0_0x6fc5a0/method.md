# Function: `FUN_006fc5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc5a0` |
| **Signature** | `undefined FUN_006fc5a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc5a0\n0x6fc5f9"]
    BB1["Block 1\n0x6fc600\n0x6fc600"]
    BB2["Block 2\n0x6fc5fb\n0x6fc5fe"]
    BB3["Block 3\n0x6fc605\n0x6fc62c"]
    BB4["Block 4\n0x6fc632\n0x6fc64c"]
    BB5["Block 5\n0x6fc652\n0x6fc6d3"]
    BB6["Block 6\n0x6fc6d5\n0x6fc6dc"]
    BB7["Block 7\n0x6fc6de\n0x6fc742"]
    BB8["Block 8\n0x6fc745\n0x6fc767"]
    BB9["Block 9\n0x6fc780\n0x6fc78a"]
    BB10["Block 10\n0x6fc794\n0x6fc797"]
    BB11["Block 11\n0x6fc769\n0x6fc77f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc5a0 | 0x6fc5f9 | 0 | 2 |
| 1 | 0x6fc600 | 0x6fc600 | 1 | 1 |
| 2 | 0x6fc5fb | 0x6fc5fe | 1 | 1 |
| 3 | 0x6fc605 | 0x6fc62c | 2 | 2 |
| 4 | 0x6fc632 | 0x6fc64c | 1 | 2 |
| 5 | 0x6fc652 | 0x6fc6d3 | 1 | 2 |
| 6 | 0x6fc6d5 | 0x6fc6dc | 1 | 2 |
| 7 | 0x6fc6de | 0x6fc742 | 1 | 1 |
| 8 | 0x6fc745 | 0x6fc767 | 4 | 2 |
| 9 | 0x6fc780 | 0x6fc78a | 1 | 1 |
| 10 | 0x6fc794 | 0x6fc797 | 2 | 0 |
| 11 | 0x6fc769 | 0x6fc77f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `fStack_10` | local | 6 |
| `fStack_14` | local | 6 |
| `fStack_18` | local | 6 |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `pfVar4` | local | 3 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53c4a0, 8) |
| call_arg | callee: (ram, 0x6fc180, 8) |
| call_arg | callee: (ram, 0x6fc180, 8) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fc5a0["FUN_006fc5a0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_006fc5a0
    FUN_0053c4a0_callee["FUN_0053c4a0"]
    FUN_006fc5a0 -->|"call"| FUN_0053c4a0_callee
    FUN_006fc180_callee["FUN_006fc180"]
    FUN_006fc5a0 -->|"call"| FUN_006fc180_callee
    FUN_006fc180_callee["FUN_006fc180"]
    FUN_006fc5a0 -->|"call"| FUN_006fc180_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_006fc5a0 -->|"call"| FUN_0070ce30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053c4a0` | `—` | `0x53c4a0` | `0x6fc625` | No | No |  |
| `FUN_006fc180` | `—` | `0x6fc180` | `0x6fc6b1` | No | No |  |
| `FUN_006fc180` | `—` | `0x6fc180` | `0x6fc73d` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x6fc75d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c136` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
