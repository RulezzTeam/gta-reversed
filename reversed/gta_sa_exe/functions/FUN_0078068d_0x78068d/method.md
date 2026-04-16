# Function: `FUN_0078068d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78068d` |
| **Signature** | `undefined FUN_0078068d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x78068d\n0x780697"]
    BB1["Block 1\n0x780699\n0x7807c4"]
    BB2["Block 2\n0x7806a3\n0x7806b5"]
    BB3["Block 3\n0x7807c2\n0x7807c4"]
    BB4["Block 4\n0x7806bb\n0x7806cd"]
    BB5["Block 5\n0x7806e3\n0x7806e3"]
    BB6["Block 6\n0x7806cf\n0x7806d1"]
    BB7["Block 7\n0x7806dd\n0x7806e1"]
    BB8["Block 8\n0x7806ea\n0x7806ef"]
    BB9["Block 9\n0x7806f5\n0x780701"]
    BB10["Block 10\n0x780703\n0x78070e"]
    BB11["Block 11\n0x780714\n0x780714"]
    BB12["Block 12\n0x780717\n0x78071c"]
    BB13["Block 13\n0x780722\n0x78072a"]
    BB14["Block 14\n0x780754\n0x780758"]
    BB15["Block 15\n0x78075a\n0x78075e"]
    BB16["Block 16\n0x78077a\n0x78077d"]
    BB17["Block 17\n0x780783\n0x780787"]
    BB18["Block 18\n0x78078d\n0x78079f"]
    BB19["Block 19\n0x780760\n0x780778"]
    BB20["Block 20\n0x78072c\n0x780742"]
    BB21["Block 21\n0x78074c\n0x780752"]
    BB22["Block 22\n0x780744\n0x78074a"]
    BB23["Block 23\n0x7807a5\n0x7807a7"]
    BB24["Block 24\n0x7807c2\n0x7807c4"]
    BB25["Block 25\n0x7807a9\n0x7807b8"]
    BB26["Block 26\n0x7807be\n0x7807be"]
    BB27["Block 27\n0x7806d3\n0x7806d8"]
    BB28["Block 28\n0x7807c2\n0x7807c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB28
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB25
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB27
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB12
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78068d | 0x780697 | 0 | 2 |
| 1 | 0x780699 | 0x7807c4 | 1 | 0 |
| 2 | 0x7806a3 | 0x7806b5 | 1 | 2 |
| 3 | 0x7807c2 | 0x7807c4 | 1 | 0 |
| 4 | 0x7806bb | 0x7806cd | 1 | 2 |
| 5 | 0x7806e3 | 0x7806e3 | 1 | 1 |
| 6 | 0x7806cf | 0x7806d1 | 1 | 2 |
| 7 | 0x7806dd | 0x7806e1 | 1 | 1 |
| 8 | 0x7806ea | 0x7806ef | 2 | 2 |
| 9 | 0x7806f5 | 0x780701 | 1 | 2 |
| 10 | 0x780703 | 0x78070e | 1 | 2 |
| 11 | 0x780714 | 0x780714 | 1 | 1 |
| 12 | 0x780717 | 0x78071c | 2 | 2 |
| 13 | 0x780722 | 0x78072a | 1 | 2 |
| 14 | 0x780754 | 0x780758 | 1 | 2 |
| 15 | 0x78075a | 0x78075e | 1 | 2 |
| 16 | 0x78077a | 0x78077d | 2 | 2 |
| 17 | 0x780783 | 0x780787 | 1 | 2 |
| 18 | 0x78078d | 0x78079f | 1 | 1 |
| 19 | 0x780760 | 0x780778 | 1 | 1 |
| 20 | 0x78072c | 0x780742 | 1 | 2 |
| 21 | 0x78074c | 0x780752 | 1 | 1 |
| 22 | 0x780744 | 0x78074a | 1 | 1 |
| 23 | 0x7807a5 | 0x7807a7 | 4 | 2 |
| 24 | 0x7807c2 | 0x7807c4 | 1 | 0 |
| 25 | 0x7807a9 | 0x7807b8 | 2 | 2 |
| 26 | 0x7807be | 0x7807be | 3 | 1 |
| 27 | 0x7806d3 | 0x7806d8 | 4 | 1 |
| 28 | 0x7807c2 | 0x7807c4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `iStack_8` | local | 8 |
| `iVar4` | local | 8 |
| `iVar6` | local | 4 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puVar7` | local | 3 |
| `sVar2` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77f21d, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078068d["FUN_0078068d"]
    FUN_0077f21d_callee["FUN_0077f21d"]
    FUN_0078068d -->|"call"| FUN_0077f21d_callee
    None_callee[""]
    FUN_0078068d --->|"indirect"| None_callee
    None_callee[""]
    FUN_0078068d --->|"indirect"| None_callee
    None_callee[""]
    FUN_0078068d --->|"indirect"| None_callee
    None_callee[""]
    FUN_0078068d --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077f21d` | `—` | `0x77f21d` | `0x7806ae` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780744` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x78074c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780772` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x78079f` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ad80` | — | — | DATA | No | Yes |
