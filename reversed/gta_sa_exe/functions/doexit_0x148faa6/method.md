# Function: `doexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148faa6` |
| **Signature** | `undefined doexit(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x148faa6\n0x148fab4"]
    BB1["Block 1\n0x148fab6\n0x148fac0"]
    BB2["Block 2\n0x148fac6\n0x148fad8"]
    BB3["Block 3\n0x148fada\n0x148fae2"]
    BB4["Block 4\n0x148fae4\n0x148faee"]
    BB5["Block 5\n0x148fb06\n0x148fb0b"]
    BB6["Block 6\n0x148faf0\n0x148faf4"]
    BB7["Block 7\n0x148faf6\n0x148faf6"]
    BB8["Block 8\n0x148faf8\n0x148fb00"]
    BB9["Block 9\n0x148fb0d\n0x148fb1b"]
    BB10["Block 10\n0x148fb1d\n0x148fb21"]
    BB11["Block 11\n0x148fb23\n0x148fb23"]
    BB12["Block 12\n0x148fb25\n0x148fb2a"]
    BB13["Block 13\n0x148fb2c\n0x148fb3a"]
    BB14["Block 14\n0x148fb3c\n0x148fb40"]
    BB15["Block 15\n0x148fb42\n0x148fb42"]
    BB16["Block 16\n0x148fb44\n0x148fb49"]
    BB17["Block 17\n0x148fb4b\n0x148fb51"]
    BB18["Block 18\n0x148fb53\n0x148fb60"]
    BB19["Block 19\n0x148fb65\n0x148fb66"]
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
| 0 | 0x148faa6 | 0x148fab4 | 0 | 2 |
| 1 | 0x148fab6 | 0x148fac0 | 1 | 1 |
| 2 | 0x148fac6 | 0x148fad8 | 2 | 2 |
| 3 | 0x148fada | 0x148fae2 | 1 | 2 |
| 4 | 0x148fae4 | 0x148faee | 1 | 1 |
| 5 | 0x148fb06 | 0x148fb0b | 2 | 2 |
| 6 | 0x148faf0 | 0x148faf4 | 1 | 2 |
| 7 | 0x148faf6 | 0x148faf6 | 1 | 1 |
| 8 | 0x148faf8 | 0x148fb00 | 2 | 1 |
| 9 | 0x148fb0d | 0x148fb1b | 2 | 1 |
| 10 | 0x148fb1d | 0x148fb21 | 2 | 2 |
| 11 | 0x148fb23 | 0x148fb23 | 1 | 1 |
| 12 | 0x148fb25 | 0x148fb2a | 2 | 2 |
| 13 | 0x148fb2c | 0x148fb3a | 2 | 1 |
| 14 | 0x148fb3c | 0x148fb40 | 2 | 2 |
| 15 | 0x148fb42 | 0x148fb42 | 1 | 1 |
| 16 | 0x148fb44 | 0x148fb49 | 2 | 2 |
| 17 | 0x148fb4b | 0x148fb51 | 1 | 2 |
| 18 | 0x148fb53 | 0x148fb60 | 1 | 1 |
| 19 | 0x148fb65 | 0x148fb66 | 2 | 0 |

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
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011108, 4) |
| call_arg | callee: (ram, 0x10011138, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148fa0c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    doexit["doexit"]
    __cexit_caller["__cexit"]
    __cexit_caller --> doexit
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
| `__cexit` | `—` | `0x148fb78` |
| `__exit` | `—` | `0x148fb67` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011108, 4)` | `—` | `(ram, 0x10011108, 4)` | `0x148fab9` | Yes | No |  |
| `(ram, 0x10011138, 4)` | `—` | `(ram, 0x10011138, 4)` | `0x148fac0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148faf6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148fb23` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148fb42` | Yes | No |  |
| `___crtExitProcess` | `—` | `0x148fa0c` | `0x148fb60` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148fb6f` | __exit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148fb7e` | __cexit | — | UNCONDITIONAL_CALL | Yes | Yes |
