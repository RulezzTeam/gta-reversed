# Function: `FUN_00551950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x551950` |
| **Signature** | `undefined FUN_00551950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x551950\n0x55195d"]
    BB1["Block 1\n0x551963\n0x55196d"]
    BB2["Block 2\n0x551970\n0x551980"]
    BB3["Block 3\n0x551982\n0x551986"]
    BB4["Block 4\n0x551988\n0x55198f"]
    BB5["Block 5\n0x551991\n0x551999"]
    BB6["Block 6\n0x5519a5\n0x5519ad"]
    BB7["Block 7\n0x55199b\n0x5519af"]
    BB8["Block 8\n0x5519b2\n0x5519d7"]
    BB9["Block 9\n0x5519da\n0x5519dc"]
    BB10["Block 10\n0x5519e0\n0x5519ef"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x551950 | 0x55195d | 0 | 2 |
| 1 | 0x551963 | 0x55196d | 1 | 1 |
| 2 | 0x551970 | 0x551980 | 2 | 2 |
| 3 | 0x551982 | 0x551986 | 1 | 2 |
| 4 | 0x551988 | 0x55198f | 1 | 2 |
| 5 | 0x551991 | 0x551999 | 1 | 2 |
| 6 | 0x5519a5 | 0x5519ad | 1 | 1 |
| 7 | 0x55199b | 0x5519af | 1 | 1 |
| 8 | 0x5519b2 | 0x5519d7 | 2 | 1 |
| 9 | 0x5519da | 0x5519dc | 4 | 2 |
| 10 | 0x5519e0 | 0x5519ef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `iVar5` | local | 2 |
| `iVar7` | local | 3 |
| `iVar8` | local | 3 |
| `pfVar6` | local | 3 |
| `piVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821982, 8) |
| call_arg | callee: (ram, 0x821982, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00551950["FUN_00551950"]
    FUN_00564360_caller["FUN_00564360"]
    FUN_00564360_caller --> FUN_00551950
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_00551950 -->|"call"| FID_conflict__wprintf_callee
    FID_conflict__wprintf_callee["FID_conflict:_wprintf"]
    FUN_00551950 -->|"call"| FID_conflict__wprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00564360` | `—` | `0x564360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x5519d2` | No | No |  |
| `FID_conflict:_wprintf` | `—` | `0x821982` | `0x5519e5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564416` | FUN_00564360 | — | UNCONDITIONAL_CALL | Yes | Yes |
