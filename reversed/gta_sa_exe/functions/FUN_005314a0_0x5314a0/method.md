# Function: `FUN_005314a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5314a0` |
| **Signature** | `undefined FUN_005314a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x5314a0\n0x5314b5"]
    BB1["Block 1\n0x5314b7\n0x5314be"]
    BB2["Block 2\n0x5314c0\n0x5314c0"]
    BB3["Block 3\n0x5314c5\n0x5314cf"]
    BB4["Block 4\n0x5314d7\n0x5314e7"]
    BB5["Block 5\n0x5314ed\n0x5314f3"]
    BB6["Block 6\n0x5314f9\n0x5314fb"]
    BB7["Block 7\n0x531501\n0x531522"]
    BB8["Block 8\n0x531524\n0x531530"]
    BB9["Block 9\n0x531532\n0x531539"]
    BB10["Block 10\n0x53153b\n0x531548"]
    BB11["Block 11\n0x53154a\n0x53154a"]
    BB12["Block 12\n0x53154f\n0x531567"]
    BB13["Block 13\n0x531569\n0x53156d"]
    BB14["Block 14\n0x53156f\n0x531573"]
    BB15["Block 15\n0x531575\n0x531579"]
    BB16["Block 16\n0x53157b\n0x53157f"]
    BB17["Block 17\n0x531581\n0x531585"]
    BB18["Block 18\n0x531587\n0x531587"]
    BB19["Block 19\n0x53158c\n0x5315a0"]
    BB20["Block 20\n0x5315a2\n0x5315ae"]
    BB21["Block 21\n0x5315b7\n0x5315c8"]
    BB22["Block 22\n0x5315d1\n0x5315d1"]
    BB23["Block 23\n0x5315ca\n0x5315cf"]
    BB24["Block 24\n0x5315b0\n0x5315b5"]
    BB25["Block 25\n0x5315d6\n0x5315dc"]
    BB26["Block 26\n0x5315de\n0x5315de"]
    BB27["Block 27\n0x5315e4\n0x5315ea"]
    BB28["Block 28\n0x5315ef\n0x5315f9"]
    BB29["Block 29\n0x5315fb\n0x531617"]
    BB30["Block 30\n0x531619\n0x531626"]
    BB31["Block 31\n0x531628\n0x53162f"]
    BB32["Block 32\n0x531631\n0x531637"]
    BB33["Block 33\n0x531639\n0x531639"]
    BB34["Block 34\n0x53163d\n0x531643"]
    BB35["Block 35\n0x531645\n0x531645"]
    BB36["Block 36\n0x531649\n0x53165d"]
    BB37["Block 37\n0x531663\n0x53166a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB28
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB4
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5314a0 | 0x5314b5 | 0 | 2 |
| 1 | 0x5314b7 | 0x5314be | 1 | 2 |
| 2 | 0x5314c0 | 0x5314c0 | 1 | 1 |
| 3 | 0x5314c5 | 0x5314cf | 3 | 1 |
| 4 | 0x5314d7 | 0x5314e7 | 2 | 2 |
| 5 | 0x5314ed | 0x5314f3 | 1 | 2 |
| 6 | 0x5314f9 | 0x5314fb | 1 | 2 |
| 7 | 0x531501 | 0x531522 | 1 | 2 |
| 8 | 0x531524 | 0x531530 | 1 | 2 |
| 9 | 0x531532 | 0x531539 | 1 | 2 |
| 10 | 0x53153b | 0x531548 | 1 | 2 |
| 11 | 0x53154a | 0x53154a | 1 | 1 |
| 12 | 0x53154f | 0x531567 | 5 | 2 |
| 13 | 0x531569 | 0x53156d | 1 | 2 |
| 14 | 0x53156f | 0x531573 | 1 | 2 |
| 15 | 0x531575 | 0x531579 | 1 | 2 |
| 16 | 0x53157b | 0x53157f | 1 | 2 |
| 17 | 0x531581 | 0x531585 | 1 | 2 |
| 18 | 0x531587 | 0x531587 | 6 | 1 |
| 19 | 0x53158c | 0x5315a0 | 2 | 2 |
| 20 | 0x5315a2 | 0x5315ae | 1 | 2 |
| 21 | 0x5315b7 | 0x5315c8 | 1 | 2 |
| 22 | 0x5315d1 | 0x5315d1 | 1 | 1 |
| 23 | 0x5315ca | 0x5315cf | 1 | 1 |
| 24 | 0x5315b0 | 0x5315b5 | 1 | 1 |
| 25 | 0x5315d6 | 0x5315dc | 2 | 2 |
| 26 | 0x5315de | 0x5315de | 1 | 1 |
| 27 | 0x5315e4 | 0x5315ea | 3 | 1 |
| 28 | 0x5315ef | 0x5315f9 | 5 | 2 |
| 29 | 0x5315fb | 0x531617 | 1 | 2 |
| 30 | 0x531619 | 0x531626 | 1 | 2 |
| 31 | 0x531628 | 0x53162f | 1 | 2 |
| 32 | 0x531631 | 0x531637 | 1 | 2 |
| 33 | 0x531639 | 0x531639 | 1 | 1 |
| 34 | 0x53163d | 0x531643 | 2 | 2 |
| 35 | 0x531645 | 0x531645 | 1 | 1 |
| 36 | 0x531649 | 0x53165d | 6 | 2 |
| 37 | 0x531663 | 0x53166a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar4` | local | 4 |
| `bVar5` | local | 3 |
| `cVar6` | local | 2 |
| `iStack_4` | local | 3 |
| `iVar2` | local | 1 |
| `iVar7` | local | 2 |
| `iVar8` | local | 4 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `piStack_8` | local | 3 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52ef30, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x52f7b0, 8) |
| call_arg | callee: (ram, 0x52fab0, 8) |
| call_arg | callee: (ram, 0x52f9e0, 8) |
| call_arg | callee: (ram, 0x52fa20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x52fca0, 8) |
| call_arg | callee: (ram, 0x52f020, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005314a0["FUN_005314a0"]
    FUN_00541dd7_caller["FUN_00541dd7"]
    FUN_00541dd7_caller --> FUN_005314a0
    FUN_0052ef30_callee["FUN_0052ef30"]
    FUN_005314a0 -->|"call"| FUN_0052ef30_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005314a0 -->|"call"| FUN_0053fb70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005314a0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005314a0 -->|"call"| FUN_0056e210_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005314a0 -->|"call"| FUN_0053fb70_callee
    FUN_0052f7b0_callee["FUN_0052f7b0"]
    FUN_005314a0 -->|"call"| FUN_0052f7b0_callee
    FUN_0052fab0_callee["FUN_0052fab0"]
    FUN_005314a0 -->|"call"| FUN_0052fab0_callee
    FUN_0052f9e0_callee["FUN_0052f9e0"]
    FUN_005314a0 -->|"call"| FUN_0052f9e0_callee
    FUN_0052fa20_callee["FUN_0052fa20"]
    FUN_005314a0 -->|"call"| FUN_0052fa20_callee
    FUN_0052fca0_callee["FUN_0052fca0"]
    FUN_005314a0 -->|"call"| FUN_0052fca0_callee
    FUN_0052f020_callee["FUN_0052f020"]
    FUN_005314a0 -->|"call"| FUN_0052f020_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005314a0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_005314a0 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00541dd7` | `—` | `0x541dd7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052ef30` | `—` | `0x52ef30` | `0x5314e0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x531503` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x531518` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x531526` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x53158e` | No | No |  |
| `FUN_0052f7b0` | `—` | `0x52f7b0` | `0x5315b0` | No | No |  |
| `FUN_0052fab0` | `—` | `0x52fab0` | `0x5315b7` | No | No |  |
| `FUN_0052f9e0` | `—` | `0x52f9e0` | `0x5315ca` | No | No |  |
| `FUN_0052fa20` | `—` | `0x52fa20` | `0x5315d1` | No | No |  |
| `FUN_0052fca0` | `—` | `0x52fca0` | `0x5315ea` | No | No |  |
| `FUN_0052f020` | `—` | `0x52f020` | `0x5315f2` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x531605` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x53161c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x541dff` | FUN_00541dd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
