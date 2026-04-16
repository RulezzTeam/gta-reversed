# Function: `FUN_0046cd80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46cd80` |
| **Signature** | `undefined FUN_0046cd80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x46cd80\n0x46cd93"]
    BB1["Block 1\n0x46cd95\n0x46cda1"]
    BB2["Block 2\n0x46ceaf\n0x46ceb2"]
    BB3["Block 3\n0x46cda7\n0x46cdb1"]
    BB4["Block 4\n0x46cdd6\n0x46cde0"]
    BB5["Block 5\n0x46ceaf\n0x46ceb2"]
    BB6["Block 6\n0x46cdb8\n0x46cdc3"]
    BB7["Block 7\n0x46ceaf\n0x46ceb2"]
    BB8["Block 8\n0x46cdc9\n0x46cdce"]
    BB9["Block 9\n0x46cdd0\n0x46cdd3"]
    BB10["Block 10\n0x46cde6\n0x46cdeb"]
    BB11["Block 11\n0x46cded\n0x46cdef"]
    BB12["Block 12\n0x46ce20\n0x46ce32"]
    BB13["Block 13\n0x46cdf1\n0x46ce1e"]
    BB14["Block 14\n0x46ce38\n0x46ce4d"]
    BB15["Block 15\n0x46ce4f\n0x46ce5d"]
    BB16["Block 16\n0x46ce60\n0x46ce76"]
    BB17["Block 17\n0x46ce78\n0x46ce7a"]
    BB18["Block 18\n0x46ce7c\n0x46ce7e"]
    BB19["Block 19\n0x46ce80\n0x46ce86"]
    BB20["Block 20\n0x46ce88\n0x46ceac"]
    BB21["Block 21\n0x46ceaf\n0x46ceb2"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB21
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB10
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46cd80 | 0x46cd93 | 0 | 2 |
| 1 | 0x46cd95 | 0x46cda1 | 1 | 2 |
| 2 | 0x46ceaf | 0x46ceb2 | 1 | 0 |
| 3 | 0x46cda7 | 0x46cdb1 | 1 | 3 |
| 4 | 0x46cdd6 | 0x46cde0 | 1 | 2 |
| 5 | 0x46ceaf | 0x46ceb2 | 1 | 0 |
| 6 | 0x46cdb8 | 0x46cdc3 | 1 | 2 |
| 7 | 0x46ceaf | 0x46ceb2 | 1 | 0 |
| 8 | 0x46cdc9 | 0x46cdce | 1 | 2 |
| 9 | 0x46cdd0 | 0x46cdd3 | 1 | 0 |
| 10 | 0x46cde6 | 0x46cdeb | 4 | 2 |
| 11 | 0x46cded | 0x46cdef | 1 | 2 |
| 12 | 0x46ce20 | 0x46ce32 | 1 | 1 |
| 13 | 0x46cdf1 | 0x46ce1e | 1 | 1 |
| 14 | 0x46ce38 | 0x46ce4d | 3 | 2 |
| 15 | 0x46ce4f | 0x46ce5d | 1 | 0 |
| 16 | 0x46ce60 | 0x46ce76 | 1 | 2 |
| 17 | 0x46ce78 | 0x46ce7a | 1 | 2 |
| 18 | 0x46ce7c | 0x46ce7e | 1 | 2 |
| 19 | 0x46ce80 | 0x46ce86 | 2 | 2 |
| 20 | 0x46ce88 | 0x46ceac | 1 | 1 |
| 21 | 0x46ceaf | 0x46ceb2 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_2 | int |
| parameter | param_4 | char |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x46ab60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x46b270, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x46ab60, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0046cd80["FUN_0046cd80"]
    FUN_0046cf00_caller["FUN_0046cf00"]
    FUN_0046cf00_caller --> FUN_0046cd80
    FUN_01562360_caller["FUN_01562360"]
    FUN_01562360_caller --> FUN_0046cd80
    FUN_0046ff20_caller["FUN_0046ff20"]
    FUN_0046ff20_caller --> FUN_0046cd80
    thunk_FUN_01565010_callee["thunk_FUN_01565010"]
    FUN_0046cd80 -->|"call"| thunk_FUN_01565010_callee
    FUN_0046b270_callee["FUN_0046b270"]
    FUN_0046cd80 -->|"call"| FUN_0046b270_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0046cd80 -->|"call"| FUN_004087e0_callee
    thunk_FUN_01565010_callee["thunk_FUN_01565010"]
    FUN_0046cd80 -->|"call"| thunk_FUN_01565010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046cf00` | `—` | `0x46cf00` |
| `FUN_01562360` | `—` | `0x1562360` |
| `FUN_0046ff20` | `—` | `0x46ff20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01565010` | `—` | `0x46ab60` | `0x46ce16` | No | Yes | FUN_01565010 |
| `FUN_0046b270` | `—` | `0x46b270` | `0x46ce55` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x46ce68` | No | No |  |
| `thunk_FUN_01565010` | `—` | `0x46ab60` | `0x46cea7` | No | Yes | FUN_01565010 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46ffcb` | FUN_0046ff20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d024` | FUN_0046cf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562383` | FUN_01562360 | — | UNCONDITIONAL_CALL | Yes | Yes |
