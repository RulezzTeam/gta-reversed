# Function: `FUN_006e05c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e05c0` |
| **Signature** | `undefined FUN_006e05c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6e05c0\n0x6e05cf"]
    BB1["Block 1\n0x6e05d9\n0x6e05d9"]
    BB2["Block 2\n0x6e05d1\n0x6e05d7"]
    BB3["Block 3\n0x6e05df\n0x6e05e5"]
    BB4["Block 4\n0x6e05e7\n0x6e05f9"]
    BB5["Block 5\n0x6e05ff\n0x6e063e"]
    BB6["Block 6\n0x6e0640\n0x6e0640"]
    BB7["Block 7\n0x6e0642\n0x6e0678"]
    BB8["Block 8\n0x6e0682\n0x6e0696"]
    BB9["Block 9\n0x6e067a\n0x6e0680"]
    BB10["Block 10\n0x6e0698\n0x6e0759"]
    BB11["Block 11\n0x6e075b\n0x6e0762"]
    BB12["Block 12\n0x6e0764\n0x6e0772"]
    BB13["Block 13\n0x6e0782\n0x6e0785"]
    BB14["Block 14\n0x6e0794\n0x6e079e"]
    BB15["Block 15\n0x6e07a3\n0x6e07a6"]
    BB16["Block 16\n0x6e07a8\n0x6e07ba"]
    BB17["Block 17\n0x6e07bd\n0x6e07c2"]
    BB18["Block 18\n0x6e07c8\n0x6e07ce"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e05c0 | 0x6e05cf | 0 | 2 |
| 1 | 0x6e05d9 | 0x6e05d9 | 1 | 1 |
| 2 | 0x6e05d1 | 0x6e05d7 | 1 | 1 |
| 3 | 0x6e05df | 0x6e05e5 | 2 | 2 |
| 4 | 0x6e05e7 | 0x6e05f9 | 1 | 2 |
| 5 | 0x6e05ff | 0x6e063e | 2 | 2 |
| 6 | 0x6e0640 | 0x6e0640 | 1 | 1 |
| 7 | 0x6e0642 | 0x6e0678 | 2 | 2 |
| 8 | 0x6e0682 | 0x6e0696 | 1 | 1 |
| 9 | 0x6e067a | 0x6e0680 | 1 | 1 |
| 10 | 0x6e0698 | 0x6e0759 | 2 | 2 |
| 11 | 0x6e075b | 0x6e0762 | 1 | 2 |
| 12 | 0x6e0764 | 0x6e0772 | 1 | 2 |
| 13 | 0x6e0782 | 0x6e0785 | 1 | 2 |
| 14 | 0x6e0794 | 0x6e079e | 2 | 1 |
| 15 | 0x6e07a3 | 0x6e07a6 | 4 | 2 |
| 16 | 0x6e07a8 | 0x6e07ba | 1 | 0 |
| 17 | 0x6e07bd | 0x6e07c2 | 1 | 1 |
| 18 | 0x6e07c8 | 0x6e07ce | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_18` | local | 11 |
| `bVar1` | local | 1 |
| `bVar3` | local | 1 |
| `cVar4` | local | 1 |
| `fStack_c` | local | 5 |
| `fVar2` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_4` | local | 5 |
| `uStack_8` | local | 5 |
| `uVar7` | local | 2 |
| `uVar8` | local | 2 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d4590, 8) |
| call_arg | callee: (ram, 0x6d46e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x737c80, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e05c0["FUN_006e05c0"]
    FUN_006e3950_caller["FUN_006e3950"]
    FUN_006e3950_caller --> FUN_006e05c0
    FUN_006d4590_callee["FUN_006d4590"]
    FUN_006e05c0 -->|"call"| FUN_006d4590_callee
    FUN_006d46e0_callee["FUN_006d46e0"]
    FUN_006e05c0 -->|"call"| FUN_006d46e0_callee
    FUN_00737c80_callee["FUN_00737c80"]
    FUN_006e05c0 -->|"call"| FUN_00737c80_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006e05c0 -->|"call"| FUN_005df8f0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006e05c0 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0053f925_callee["thunk_FUN_0053f925"]
    FUN_006e05c0 -->|"call"| thunk_FUN_0053f925_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3950` | `—` | `0x6e3950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d4590` | `—` | `0x6d4590` | `0x6e05ea` | No | No |  |
| `FUN_006d46e0` | `—` | `0x6d46e0` | `0x6e0628` | No | No |  |
| `FUN_00737c80` | `—` | `0x737c80` | `0x6e0749` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6e075b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6e0794` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x6e079e` | No | Yes | FUN_0053f925 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e3a72` | FUN_006e3950 | — | UNCONDITIONAL_CALL | Yes | Yes |
