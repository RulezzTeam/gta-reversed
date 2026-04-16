# Function: `FUN_00493e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x493e30` |
| **Signature** | `undefined FUN_00493e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x493e30\n0x493e46"]
    BB1["Block 1\n0x493e50\n0x493e55"]
    BB2["Block 2\n0x493e5b\n0x493e5f"]
    BB3["Block 3\n0x493e61\n0x493e66"]
    BB4["Block 4\n0x493ecb\n0x493ee7"]
    BB5["Block 5\n0x493ee9\n0x493ef7"]
    BB6["Block 6\n0x493efc\n0x493f2b"]
    BB7["Block 7\n0x493f32\n0x493f32"]
    BB8["Block 8\n0x493f2d\n0x493f30"]
    BB9["Block 9\n0x493f35\n0x493fb3"]
    BB10["Block 10\n0x493e68\n0x493ec6"]
    BB11["Block 11\n0x493fb6\n0x493fbc"]
    BB12["Block 12\n0x493fbf\n0x493fc4"]
    BB13["Block 13\n0x493fca\n0x493fd1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x493e30 | 0x493e46 | 0 | 1 |
| 1 | 0x493e50 | 0x493e55 | 2 | 2 |
| 2 | 0x493e5b | 0x493e5f | 1 | 2 |
| 3 | 0x493e61 | 0x493e66 | 1 | 2 |
| 4 | 0x493ecb | 0x493ee7 | 2 | 2 |
| 5 | 0x493ee9 | 0x493ef7 | 1 | 1 |
| 6 | 0x493efc | 0x493f2b | 2 | 2 |
| 7 | 0x493f32 | 0x493f32 | 1 | 1 |
| 8 | 0x493f2d | 0x493f30 | 1 | 1 |
| 9 | 0x493f35 | 0x493fb3 | 2 | 1 |
| 10 | 0x493e68 | 0x493ec6 | 1 | 1 |
| 11 | 0x493fb6 | 0x493fbc | 2 | 1 |
| 12 | 0x493fbf | 0x493fc4 | 2 | 2 |
| 13 | 0x493fca | 0x493fd1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 12 |
| `fStack_14` | local | 12 |
| `fStack_18` | local | 12 |
| `fVar10` | local | 3 |
| `fVar11` | local | 3 |
| `fVar9` | local | 3 |
| `iVar12` | local | 3 |
| `iVar13` | local | 3 |
| `iVar14` | local | 3 |
| `iVar15` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `iVar8` | local | 6 |
| `pfVar3` | local | 1 |
| `pfVar4` | local | 3 |
| `piVar7` | local | 3 |
| `uVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x6c58e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00493e30["FUN_00493e30"]
    FUN_0053e170_caller["FUN_0053e170"]
    FUN_0053e170_caller --> FUN_00493e30
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00493e30 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00493e30 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00493e30 -->|"call"| FUN_0059c790_callee
    FUN_006c58e0_callee["FUN_006c58e0"]
    FUN_00493e30 -->|"call"| FUN_006c58e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e170` | `—` | `0x53e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x493eeb` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x493ef7` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x493f0a` | No | No |  |
| `FUN_006c58e0` | `—` | `0x6c58e0` | `0x493fb7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e1d6` | FUN_0053e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
