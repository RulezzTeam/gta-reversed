# Function: `FUN_006020d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6020d0` |
| **Signature** | `undefined FUN_006020d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6020d0\n0x6020ea"]
    BB1["Block 1\n0x6020f0\n0x6020fa"]
    BB2["Block 2\n0x602100\n0x602103"]
    BB3["Block 3\n0x602105\n0x60210c"]
    BB4["Block 4\n0x60210e\n0x602117"]
    BB5["Block 5\n0x602118\n0x602125"]
    BB6["Block 6\n0x60212b\n0x602135"]
    BB7["Block 7\n0x60213b\n0x60214a"]
    BB8["Block 8\n0x602150\n0x602162"]
    BB9["Block 9\n0x602169\n0x602169"]
    BB10["Block 10\n0x602164\n0x602167"]
    BB11["Block 11\n0x60216c\n0x60219e"]
    BB12["Block 12\n0x60222f\n0x602236"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB2
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6020d0 | 0x6020ea | 0 | 2 |
| 1 | 0x6020f0 | 0x6020fa | 1 | 1 |
| 2 | 0x602100 | 0x602103 | 2 | 2 |
| 3 | 0x602105 | 0x60210c | 1 | 2 |
| 4 | 0x60210e | 0x602117 | 1 | 0 |
| 5 | 0x602118 | 0x602125 | 1 | 2 |
| 6 | 0x60212b | 0x602135 | 1 | 2 |
| 7 | 0x60213b | 0x60214a | 1 | 2 |
| 8 | 0x602150 | 0x602162 | 1 | 2 |
| 9 | 0x602169 | 0x602169 | 1 | 1 |
| 10 | 0x602164 | 0x602167 | 1 | 1 |
| 11 | 0x60216c | 0x60219e | 2 | 1 |
| 12 | 0x60222f | 0x602236 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 8 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x564a20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006020d0["FUN_006020d0"]
    FUN_00608260_caller["FUN_00608260"]
    FUN_00608260_caller --> FUN_006020d0
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_006020d0 -->|"call"| FUN_006181a0_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_006020d0 -->|"call"| FUN_00534540_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006020d0 -->|"call"| FUN_00407180_callee
    FUN_00564a20_callee["FUN_00564a20"]
    FUN_006020d0 -->|"call"| FUN_00564a20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00608260` | `—` | `0x608260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x60211e` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x60212e` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x60213f` | No | No |  |
| `FUN_00564a20` | `—` | `0x564a20` | `0x60218d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6082c8` | FUN_00608260 | — | UNCONDITIONAL_CALL | Yes | Yes |
