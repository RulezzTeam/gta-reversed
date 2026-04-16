# Function: `FUN_006b1480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b1480` |
| **Signature** | `undefined FUN_006b1480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6b1480\n0x6b14ac"]
    BB1["Block 1\n0x6b14b2\n0x6b14cf"]
    BB2["Block 2\n0x6b14d5\n0x6b14d8"]
    BB3["Block 3\n0x6b1580\n0x6b1583"]
    BB4["Block 4\n0x6b15b1\n0x6b15b4"]
    BB5["Block 5\n0x6b15b6\n0x6b15bc"]
    BB6["Block 6\n0x6b15ca\n0x6b15cd"]
    BB7["Block 7\n0x6b15cf\n0x6b15d7"]
    BB8["Block 8\n0x6b15be\n0x6b15c8"]
    BB9["Block 9\n0x6b15da\n0x6b15e6"]
    BB10["Block 10\n0x6b1585\n0x6b1588"]
    BB11["Block 11\n0x6b158a\n0x6b1594"]
    BB12["Block 12\n0x6b1599\n0x6b15ae"]
    BB13["Block 13\n0x6b14de\n0x6b14ee"]
    BB14["Block 14\n0x6b15eb\n0x6b15ef"]
    BB15["Block 15\n0x6b14f4\n0x6b14fc"]
    BB16["Block 16\n0x6b1500\n0x6b1507"]
    BB17["Block 17\n0x6b1531\n0x6b1534"]
    BB18["Block 18\n0x6b1536\n0x6b1539"]
    BB19["Block 19\n0x6b153b\n0x6b153e"]
    BB20["Block 20\n0x6b1540\n0x6b1563"]
    BB21["Block 21\n0x6b1509\n0x6b150e"]
    BB22["Block 22\n0x6b1568\n0x6b157d"]
    BB23["Block 23\n0x6b1510\n0x6b1517"]
    BB24["Block 24\n0x6b1519\n0x6b152e"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB16
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b1480 | 0x6b14ac | 0 | 2 |
| 1 | 0x6b14b2 | 0x6b14cf | 1 | 2 |
| 2 | 0x6b14d5 | 0x6b14d8 | 1 | 2 |
| 3 | 0x6b1580 | 0x6b1583 | 1 | 2 |
| 4 | 0x6b15b1 | 0x6b15b4 | 1 | 2 |
| 5 | 0x6b15b6 | 0x6b15bc | 1 | 2 |
| 6 | 0x6b15ca | 0x6b15cd | 1 | 2 |
| 7 | 0x6b15cf | 0x6b15d7 | 1 | 1 |
| 8 | 0x6b15be | 0x6b15c8 | 1 | 1 |
| 9 | 0x6b15da | 0x6b15e6 | 3 | 1 |
| 10 | 0x6b1585 | 0x6b1588 | 1 | 2 |
| 11 | 0x6b158a | 0x6b1594 | 1 | 1 |
| 12 | 0x6b1599 | 0x6b15ae | 2 | 0 |
| 13 | 0x6b14de | 0x6b14ee | 1 | 2 |
| 14 | 0x6b15eb | 0x6b15ef | 5 | 0 |
| 15 | 0x6b14f4 | 0x6b14fc | 1 | 1 |
| 16 | 0x6b1500 | 0x6b1507 | 2 | 2 |
| 17 | 0x6b1531 | 0x6b1534 | 1 | 2 |
| 18 | 0x6b1536 | 0x6b1539 | 1 | 2 |
| 19 | 0x6b153b | 0x6b153e | 1 | 2 |
| 20 | 0x6b1540 | 0x6b1563 | 1 | 1 |
| 21 | 0x6b1509 | 0x6b150e | 1 | 2 |
| 22 | 0x6b1568 | 0x6b157d | 5 | 0 |
| 23 | 0x6b1510 | 0x6b1517 | 1 | 2 |
| 24 | 0x6b1519 | 0x6b152e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar5` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `psVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6c2180, 8) |
| call_arg | callee: (ram, 0x6c26a0, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x6f4920, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f6420, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a8580, 8) |
| call_arg | callee: (ram, 0x71c2b0, 8) |
| call_arg | callee: (ram, 0x6d2700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b1480["FUN_006b1480"]
    FUN_006b3e90_caller["FUN_006b3e90"]
    FUN_006b3e90_caller --> FUN_006b1480
    FUN_0049b3c0_caller["FUN_0049b3c0"]
    FUN_0049b3c0_caller --> FUN_006b1480
    FUN_006c24b0_caller["FUN_006c24b0"]
    FUN_006c24b0_caller --> FUN_006b1480
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> FUN_006b1480
    FUN_0059ca10_caller["FUN_0059ca10"]
    FUN_0059ca10_caller --> FUN_006b1480
    FUN_006c2180_callee["FUN_006c2180"]
    FUN_006b1480 -->|"call"| FUN_006c2180_callee
    FUN_006c26a0_callee["FUN_006c26a0"]
    FUN_006b1480 -->|"call"| FUN_006c26a0_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006b1480 -->|"call"| FUN_006d2700_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006b1480 -->|"call"| FUN_0041bd90_callee
    FUN_006f4920_callee["FUN_006f4920"]
    FUN_006b1480 -->|"call"| FUN_006f4920_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006b1480 -->|"call"| FUN_006d2700_callee
    FUN_004f6420_callee["FUN_004f6420"]
    FUN_006b1480 -->|"call"| FUN_004f6420_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006b1480 -->|"call"| FUN_006d2700_callee
    FUN_006a8580_callee["FUN_006a8580"]
    FUN_006b1480 -->|"call"| FUN_006a8580_callee
    FUN_0071c2b0_callee["FUN_0071c2b0"]
    FUN_006b1480 -->|"call"| FUN_0071c2b0_callee
    FUN_006d2700_callee["FUN_006d2700"]
    FUN_006b1480 -->|"call"| FUN_006d2700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b3e90` | `—` | `0x6b3e90` |
| `FUN_0049b3c0` | `—` | `0x49b3c0` |
| `FUN_006c24b0` | `—` | `0x6c24b0` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_0059ca10` | `—` | `0x59ca10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c2180` | `—` | `0x6c2180` | `0x6b1491` | No | No |  |
| `FUN_006c26a0` | `—` | `0x6c26a0` | `0x6b1499` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6b1525` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6b154a` | No | No |  |
| `FUN_006f4920` | `—` | `0x6f4920` | `0x6b1563` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6b1574` | No | No |  |
| `FUN_004f6420` | `—` | `0x4f6420` | `0x6b1594` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6b15a5` | No | No |  |
| `FUN_006a8580` | `—` | `0x6a8580` | `0x6b15c3` | No | No |  |
| `FUN_0071c2b0` | `—` | `0x71c2b0` | `0x6b15d2` | No | No |  |
| `FUN_006d2700` | `—` | `0x6d2700` | `0x6b15e6` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73f8a9` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3f49` | FUN_006b3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3f5e` | FUN_006b3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b52b` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b54f` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2592` | FUN_006c24b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ca43` | FUN_0059ca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ca6e` | FUN_0059ca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59cade` | FUN_0059ca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
