# Function: `FUN_006d1622`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1622` |
| **Signature** | `undefined FUN_006d1622(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1622\n0x6d1623"]
    BB1["Block 1\n0x6d1642\n0x6d164c"]
    BB2["Block 2\n0x6d1690\n0x6d1692"]
    BB3["Block 3\n0x6d164e\n0x6d164e"]
    BB4["Block 4\n0x6d1654\n0x6d1656"]
    BB5["Block 5\n0x6d1658\n0x6d1665"]
    BB6["Block 6\n0x6d1667\n0x6d1669"]
    BB7["Block 7\n0x6d1625\n0x6d162d"]
    BB8["Block 8\n0x6d1630\n0x6d1632"]
    BB9["Block 9\n0x6d1634\n0x6d163b"]
    BB10["Block 10\n0x6d163d\n0x6d163f"]
    BB11["Block 11\n0x6d166c\n0x6d167c"]
    BB12["Block 12\n0x6d167e\n0x6d167f"]
    BB13["Block 13\n0x6d1684\n0x6d1692"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB4
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1622 | 0x6d1623 | 0 | 2 |
| 1 | 0x6d1642 | 0x6d164c | 1 | 2 |
| 2 | 0x6d1690 | 0x6d1692 | 1 | 0 |
| 3 | 0x6d164e | 0x6d164e | 1 | 1 |
| 4 | 0x6d1654 | 0x6d1656 | 2 | 2 |
| 5 | 0x6d1658 | 0x6d1665 | 1 | 2 |
| 6 | 0x6d1667 | 0x6d1669 | 1 | 0 |
| 7 | 0x6d1625 | 0x6d162d | 1 | 1 |
| 8 | 0x6d1630 | 0x6d1632 | 2 | 2 |
| 9 | 0x6d1634 | 0x6d163b | 1 | 2 |
| 10 | 0x6d163d | 0x6d163f | 1 | 0 |
| 11 | 0x6d166c | 0x6d167c | 2 | 2 |
| 12 | 0x6d167e | 0x6d167f | 1 | 1 |
| 13 | 0x6d1684 | 0x6d1692 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 7 |
| `in_EDX` | local | 1 |
| `in_ZF` | local | 1 |
| `piVar3` | local | 6 |
| `puVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1622["FUN_006d1622"]
    FUN_004074c3_caller["FUN_004074c3"]
    FUN_004074c3_caller --> FUN_006d1622
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006d1622 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004074c3` | `—` | `0x4074c3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6d167f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4074ca` | FUN_004074c3 | — | UNCONDITIONAL_CALL | Yes | Yes |
