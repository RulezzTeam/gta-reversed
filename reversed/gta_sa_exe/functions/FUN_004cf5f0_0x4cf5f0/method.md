# Function: `FUN_004cf5f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf5f0` |
| **Signature** | `undefined FUN_004cf5f0(void)` |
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
    BB0["Block 0\n0x4cf5f0\n0x4cf610"]
    BB1["Block 1\n0x4cf636\n0x4cf636"]
    BB2["Block 2\n0x4cf612\n0x4cf618"]
    BB3["Block 3\n0x4cf628\n0x4cf634"]
    BB4["Block 4\n0x4cf61a\n0x4cf626"]
    BB5["Block 5\n0x4cf63a\n0x4cf640"]
    BB6["Block 6\n0x4cf642\n0x4cf665"]
    BB7["Block 7\n0x4cf667\n0x4cf66d"]
    BB8["Block 8\n0x4cf66f\n0x4cf670"]
    BB9["Block 9\n0x4cf678\n0x4cf68a"]
    BB10["Block 10\n0x4cf68c\n0x4cf692"]
    BB11["Block 11\n0x4cf696\n0x4cf6aa"]
    BB12["Block 12\n0x4cf6ac\n0x4cf6b5"]
    BB13["Block 13\n0x4cf6ba\n0x4cf6bf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf5f0 | 0x4cf610 | 0 | 2 |
| 1 | 0x4cf636 | 0x4cf636 | 1 | 1 |
| 2 | 0x4cf612 | 0x4cf618 | 1 | 2 |
| 3 | 0x4cf628 | 0x4cf634 | 1 | 1 |
| 4 | 0x4cf61a | 0x4cf626 | 1 | 1 |
| 5 | 0x4cf63a | 0x4cf640 | 3 | 2 |
| 6 | 0x4cf642 | 0x4cf665 | 2 | 2 |
| 7 | 0x4cf667 | 0x4cf66d | 2 | 2 |
| 8 | 0x4cf66f | 0x4cf670 | 1 | 0 |
| 9 | 0x4cf678 | 0x4cf68a | 1 | 2 |
| 10 | 0x4cf68c | 0x4cf692 | 1 | 2 |
| 11 | 0x4cf696 | 0x4cf6aa | 2 | 2 |
| 12 | 0x4cf6ac | 0x4cf6b5 | 2 | 0 |
| 13 | 0x4cf6ba | 0x4cf6bf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar4` | local | 7 |
| `in_ECX` | local | 1 |
| `pvStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf510, 8) |
| call_arg | callee: (ram, 0x4d0d40, 8) |
| call_arg | callee: (ram, 0x4d0c90, 8) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d1190, 8) |
| call_arg | callee: (ram, 0x4cf2f0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf5f0["FUN_004cf5f0"]
    FUN_004d41c0_caller["FUN_004d41c0"]
    FUN_004d41c0_caller --> FUN_004cf5f0
    FUN_004cf510_callee["FUN_004cf510"]
    FUN_004cf5f0 -->|"call"| FUN_004cf510_callee
    FUN_004d0d40_callee["FUN_004d0d40"]
    FUN_004cf5f0 -->|"call"| FUN_004d0d40_callee
    FUN_004d0c90_callee["FUN_004d0c90"]
    FUN_004cf5f0 -->|"call"| FUN_004d0c90_callee
    _free_callee["_free"]
    FUN_004cf5f0 -->|"call"| _free_callee
    FUN_004d1190_callee["FUN_004d1190"]
    FUN_004cf5f0 -->|"call"| FUN_004d1190_callee
    FUN_004cf2f0_callee["FUN_004cf2f0"]
    FUN_004cf5f0 -->|"call"| FUN_004cf2f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d41c0` | `—` | `0x4d41c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cf510` | `—` | `0x4cf510` | `0x4cf5fa` | No | No |  |
| `FUN_004d0d40` | `—` | `0x4d0d40` | `0x4cf648` | No | No |  |
| `FUN_004d0c90` | `—` | `0x4d0c90` | `0x4cf654` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x4cf670` | No | Yes | _free |
| `FUN_004d1190` | `—` | `0x4d1190` | `0x4cf69b` | No | No |  |
| `FUN_004cf2f0` | `—` | `0x4cf2f0` | `0x4cf6b5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d4294` | FUN_004d41c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
