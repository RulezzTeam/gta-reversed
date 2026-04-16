# Function: `doexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115aefa` |
| **Signature** | `undefined doexit(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _doexit

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x115aefa\n0x115af08"]
    BB1["Block 1\n0x115af0a\n0x115af14"]
    BB2["Block 2\n0x115af1a\n0x115af2c"]
    BB3["Block 3\n0x115af2e\n0x115af36"]
    BB4["Block 4\n0x115af38\n0x115af42"]
    BB5["Block 5\n0x115af5a\n0x115af5f"]
    BB6["Block 6\n0x115af44\n0x115af48"]
    BB7["Block 7\n0x115af4a\n0x115af4a"]
    BB8["Block 8\n0x115af4c\n0x115af54"]
    BB9["Block 9\n0x115af61\n0x115af6f"]
    BB10["Block 10\n0x115af71\n0x115af75"]
    BB11["Block 11\n0x115af77\n0x115af77"]
    BB12["Block 12\n0x115af79\n0x115af7e"]
    BB13["Block 13\n0x115af80\n0x115af8e"]
    BB14["Block 14\n0x115af90\n0x115af94"]
    BB15["Block 15\n0x115af96\n0x115af96"]
    BB16["Block 16\n0x115af98\n0x115af9d"]
    BB17["Block 17\n0x115af9f\n0x115afa5"]
    BB18["Block 18\n0x115afa7\n0x115afb4"]
    BB19["Block 19\n0x115afb9\n0x115afba"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115aefa | 0x115af08 | 0 | 2 |
| 1 | 0x115af0a | 0x115af14 | 1 | 1 |
| 2 | 0x115af1a | 0x115af2c | 2 | 2 |
| 3 | 0x115af2e | 0x115af36 | 1 | 2 |
| 4 | 0x115af38 | 0x115af42 | 1 | 1 |
| 5 | 0x115af5a | 0x115af5f | 2 | 2 |
| 6 | 0x115af44 | 0x115af48 | 1 | 2 |
| 7 | 0x115af4a | 0x115af4a | 1 | 1 |
| 8 | 0x115af4c | 0x115af54 | 2 | 1 |
| 9 | 0x115af61 | 0x115af6f | 2 | 1 |
| 10 | 0x115af71 | 0x115af75 | 2 | 2 |
| 11 | 0x115af77 | 0x115af77 | 1 | 1 |
| 12 | 0x115af79 | 0x115af7e | 2 | 2 |
| 13 | 0x115af80 | 0x115af8e | 2 | 1 |
| 14 | 0x115af90 | 0x115af94 | 2 | 2 |
| 15 | 0x115af96 | 0x115af96 | 1 | 1 |
| 16 | 0x115af98 | 0x115af9d | 2 | 2 |
| 17 | 0x115af9f | 0x115afa5 | 1 | 2 |
| 18 | 0x115afa7 | 0x115afb4 | 1 | 1 |
| 19 | 0x115afb9 | 0x115afba | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15577be, 4) |
| call_arg | callee: (ram, 0x15577c2, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115ae60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    doexit["doexit"]
    __exit_caller["__exit"]
    __exit_caller --> doexit
    None_callee[""]
    doexit --->|"indirect"| None_callee
    None_callee[""]
    doexit --->|"indirect"| None_callee
    None_callee[""]
    doexit --->|"indirect"| None_callee
    None_callee[""]
    doexit --->|"indirect"| None_callee
    None_callee[""]
    doexit --->|"indirect"| None_callee
    ___crtExitProcess_callee["___crtExitProcess"]
    doexit -->|"call"| ___crtExitProcess_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__exit` | `—` | `0x115afcc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15577be, 4)` | `—` | `(ram, 0x15577be, 4)` | `0x115af0d` | Yes | No |  |
| `(ram, 0x15577c2, 4)` | `—` | `(ram, 0x15577c2, 4)` | `0x115af14` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x115af4a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x115af77` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x115af96` | Yes | No |  |
| `___crtExitProcess` | `—` | `0x115ae60` | `0x115afb4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115afd4` | __exit | — | UNCONDITIONAL_CALL | Yes | Yes |
