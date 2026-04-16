# Function: `FUN_01157740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1157740` |
| **Signature** | `undefined FUN_01157740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1157740\n0x115774e"]
    BB1["Block 1\n0x1157750\n0x1157764"]
    BB2["Block 2\n0x1157765\n0x1157772"]
    BB3["Block 3\n0x1157774\n0x1157790"]
    BB4["Block 4\n0x1157797\n0x115779b"]
    BB5["Block 5\n0x115779d\n0x11577b9"]
    BB6["Block 6\n0x11577c0\n0x11577c4"]
    BB7["Block 7\n0x11577c9\n0x11577cf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1157740 | 0x115774e | 0 | 2 |
| 1 | 0x1157750 | 0x1157764 | 1 | 0 |
| 2 | 0x1157765 | 0x1157772 | 1 | 2 |
| 3 | 0x1157774 | 0x1157790 | 1 | 2 |
| 4 | 0x1157797 | 0x115779b | 2 | 2 |
| 5 | 0x115779d | 0x11577b9 | 1 | 1 |
| 6 | 0x11577c0 | 0x11577c4 | 2 | 2 |
| 7 | 0x11577c9 | 0x11577cf | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 8 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `uStack_1f3f` | local | 2 |
| `uStack_1f40` | local | 2 |
| `uStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1158c50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1156de0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01157740["FUN_01157740"]
    FUN_01158330_caller["FUN_01158330"]
    FUN_01158330_caller --> FUN_01157740
    FUN_01158c50_callee["FUN_01158c50"]
    FUN_01157740 -->|"call"| FUN_01158c50_callee
    FUN_01156de0_callee["FUN_01156de0"]
    FUN_01157740 -->|"call"| FUN_01156de0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01158330` | `—` | `0x1158330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01158c50` | `—` | `0x1158c50` | `0x1157756` | No | No |  |
| `FUN_01156de0` | `—` | `0x1156de0` | `0x115776a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115833a` | FUN_01158330 | — | UNCONDITIONAL_CALL | Yes | Yes |
