# Function: `FUN_0052b505`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52b505` |
| **Signature** | `undefined FUN_0052b505(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x52b505\n0x52b513"]
    BB1["Block 1\n0x52b515\n0x52b536"]
    BB2["Block 2\n0x52b53b\n0x52b551"]
    BB3["Block 3\n0x52b553\n0x52b562"]
    BB4["Block 4\n0x52b564\n0x52b568"]
    BB5["Block 5\n0x52b56a\n0x52b56e"]
    BB6["Block 6\n0x52b570\n0x52b574"]
    BB7["Block 7\n0x52b576\n0x52b57a"]
    BB8["Block 8\n0x52b57c\n0x52b580"]
    BB9["Block 9\n0x52b582\n0x52b586"]
    BB10["Block 10\n0x52b588\n0x52b58c"]
    BB11["Block 11\n0x52b5a8\n0x52b5b7"]
    BB12["Block 12\n0x52b5b9\n0x52b5e9"]
    BB13["Block 13\n0x52b5eb\n0x52b5f0"]
    BB14["Block 14\n0x52b5f2\n0x52b5f2"]
    BB15["Block 15\n0x52b58e\n0x52b5a6"]
    BB16["Block 16\n0x52b5f9\n0x52b60c"]
    BB17["Block 17\n0x52b60e\n0x52b634"]
    BB18["Block 18\n0x52b636\n0x52b643"]
    BB19["Block 19\n0x52b645\n0x52b64b"]
    BB20["Block 20\n0x52b64d\n0x52b665"]
    BB21["Block 21\n0x52b667\n0x52b67d"]
    BB22["Block 22\n0x52b680\n0x52b69e"]
    BB23["Block 23\n0x52b6a0\n0x52b6a2"]
    BB24["Block 24\n0x52b6a4\n0x52b6a8"]
    BB25["Block 25\n0x52b6aa\n0x52b6ae"]
    BB26["Block 26\n0x52b6b0\n0x52b6c3"]
    BB27["Block 27\n0x52b6c5\n0x52b6cc"]
    BB28["Block 28\n0x52b6ce\n0x52b6d2"]
    BB29["Block 29\n0x52b6d4\n0x52b6da"]
    BB30["Block 30\n0x52b6dc\n0x52b6e1"]
    BB31["Block 31\n0x52b6e3\n0x52b6e9"]
    BB32["Block 32\n0x52b6eb\n0x52b6f2"]
    BB33["Block 33\n0x52b71b\n0x52b725"]
    BB34["Block 34\n0x52b6f4\n0x52b706"]
    BB35["Block 35\n0x52b71b\n0x52b725"]
    BB36["Block 36\n0x52b708\n0x52b716"]
    BB37["Block 37\n0x52b71b\n0x52b725"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52b505 | 0x52b513 | 0 | 2 |
| 1 | 0x52b515 | 0x52b536 | 1 | 1 |
| 2 | 0x52b53b | 0x52b551 | 2 | 2 |
| 3 | 0x52b553 | 0x52b562 | 1 | 2 |
| 4 | 0x52b564 | 0x52b568 | 1 | 2 |
| 5 | 0x52b56a | 0x52b56e | 1 | 2 |
| 6 | 0x52b570 | 0x52b574 | 1 | 2 |
| 7 | 0x52b576 | 0x52b57a | 1 | 2 |
| 8 | 0x52b57c | 0x52b580 | 1 | 2 |
| 9 | 0x52b582 | 0x52b586 | 1 | 2 |
| 10 | 0x52b588 | 0x52b58c | 1 | 2 |
| 11 | 0x52b5a8 | 0x52b5b7 | 8 | 2 |
| 12 | 0x52b5b9 | 0x52b5e9 | 1 | 2 |
| 13 | 0x52b5eb | 0x52b5f0 | 1 | 2 |
| 14 | 0x52b5f2 | 0x52b5f2 | 1 | 1 |
| 15 | 0x52b58e | 0x52b5a6 | 2 | 1 |
| 16 | 0x52b5f9 | 0x52b60c | 5 | 2 |
| 17 | 0x52b60e | 0x52b634 | 1 | 1 |
| 18 | 0x52b636 | 0x52b643 | 2 | 2 |
| 19 | 0x52b645 | 0x52b64b | 1 | 2 |
| 20 | 0x52b64d | 0x52b665 | 1 | 2 |
| 21 | 0x52b667 | 0x52b67d | 1 | 1 |
| 22 | 0x52b680 | 0x52b69e | 4 | 2 |
| 23 | 0x52b6a0 | 0x52b6a2 | 1 | 2 |
| 24 | 0x52b6a4 | 0x52b6a8 | 1 | 2 |
| 25 | 0x52b6aa | 0x52b6ae | 1 | 2 |
| 26 | 0x52b6b0 | 0x52b6c3 | 4 | 2 |
| 27 | 0x52b6c5 | 0x52b6cc | 1 | 2 |
| 28 | 0x52b6ce | 0x52b6d2 | 1 | 2 |
| 29 | 0x52b6d4 | 0x52b6da | 1 | 2 |
| 30 | 0x52b6dc | 0x52b6e1 | 2 | 2 |
| 31 | 0x52b6e3 | 0x52b6e9 | 1 | 2 |
| 32 | 0x52b6eb | 0x52b6f2 | 1 | 2 |
| 33 | 0x52b71b | 0x52b725 | 1 | 0 |
| 34 | 0x52b6f4 | 0x52b706 | 1 | 2 |
| 35 | 0x52b71b | 0x52b725 | 1 | 0 |
| 36 | 0x52b708 | 0x52b716 | 2 | 1 |
| 37 | 0x52b71b | 0x52b725 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `cVar5` | local | 1 |
| `fVar7` | local | 1 |
| `iVar6` | local | 7 |
| `in_EDX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000094` | local | 1 |
| `piVar2` | local | 1 |
| `puVar1` | local | 1 |
| `sVar3` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x600ff0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x50bab0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540530, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x506ea0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052b505["FUN_0052b505"]
    FUN_00403cba_caller["FUN_00403cba"]
    FUN_00403cba_caller --> FUN_0052b505
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0052b505 -->|"call"| FUN_00571b70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0052b505 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0052b505 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0052b505 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0052b505 -->|"call"| FUN_0056e210_callee
    FUN_00600ff0_callee["FUN_00600ff0"]
    FUN_0052b505 -->|"call"| FUN_00600ff0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0052b505 -->|"call"| FUN_0056e210_callee
    FUN_0050bab0_callee["FUN_0050bab0"]
    FUN_0052b505 -->|"call"| FUN_0050bab0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0052b505 -->|"call"| FUN_0056e210_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0052b505 -->|"call"| FUN_0053cc70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052b505 -->|"call"| FUN_0053fb70_callee
    FUN_00540530_callee["FUN_00540530"]
    FUN_0052b505 -->|"call"| FUN_00540530_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052b505 -->|"call"| FUN_0053fb70_callee
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_0052b505 -->|"call"| FUN_00506ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403cba` | `—` | `0x403cba` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x52b536` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52b590` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52b5aa` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52b5bb` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52b5d0` | No | No |  |
| `FUN_00600ff0` | `—` | `0x600ff0` | `0x52b5e2` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52b610` | No | No |  |
| `FUN_0050bab0` | `—` | `0x50bab0` | `0x52b64f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x52b65b` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x52b672` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52b6b2` | No | No |  |
| `FUN_00540530` | `—` | `0x540530` | `0x52b6bc` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52b6f6` | No | No |  |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x52b716` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403cc0` | FUN_00403cba | — | UNCONDITIONAL_CALL | Yes | Yes |
