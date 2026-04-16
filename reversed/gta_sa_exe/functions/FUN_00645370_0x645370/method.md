# Function: `FUN_00645370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x645370` |
| **Signature** | `undefined FUN_00645370(void)` |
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
    BB0["Block 0\n0x645370\n0x645381"]
    BB1["Block 1\n0x645383\n0x64538d"]
    BB2["Block 2\n0x64538f\n0x645390"]
    BB3["Block 3\n0x645395\n0x64539f"]
    BB4["Block 4\n0x6453a1\n0x6453a5"]
    BB5["Block 5\n0x6453c4\n0x6453c8"]
    BB6["Block 6\n0x6453ca\n0x6453cf"]
    BB7["Block 7\n0x6453fb\n0x6453fd"]
    BB8["Block 8\n0x6453ff\n0x645407"]
    BB9["Block 9\n0x645409\n0x64540e"]
    BB10["Block 10\n0x6453d1\n0x6453f8"]
    BB11["Block 11\n0x6453a7\n0x6453b6"]
    BB12["Block 12\n0x6453bc\n0x6453c1"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x645370 | 0x645381 | 0 | 2 |
| 1 | 0x645383 | 0x64538d | 1 | 2 |
| 2 | 0x64538f | 0x645390 | 1 | 1 |
| 3 | 0x645395 | 0x64539f | 3 | 2 |
| 4 | 0x6453a1 | 0x6453a5 | 1 | 2 |
| 5 | 0x6453c4 | 0x6453c8 | 2 | 2 |
| 6 | 0x6453ca | 0x6453cf | 1 | 2 |
| 7 | 0x6453fb | 0x6453fd | 1 | 2 |
| 8 | 0x6453ff | 0x645407 | 1 | 2 |
| 9 | 0x645409 | 0x64540e | 3 | 0 |
| 10 | 0x6453d1 | 0x6453f8 | 1 | 0 |
| 11 | 0x6453a7 | 0x6453b6 | 1 | 1 |
| 12 | 0x6453bc | 0x6453c1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x644470, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00645370["FUN_00645370"]
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00645370 -->|"call"| FUN_00571b70_callee
    FUN_00644470_callee["FUN_00644470"]
    FUN_00645370 -->|"call"| FUN_00644470_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x645390` | No | No |  |
| `FUN_00644470` | `—` | `0x644470` | `0x645398` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ea88` | — | — | DATA | No | Yes |
