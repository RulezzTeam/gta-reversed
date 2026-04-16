# Function: `doexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1469fae` |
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
    BB0["Block 0\n0x1469fae\n0x1469fbc"]
    BB1["Block 1\n0x1469fbe\n0x1469fc8"]
    BB2["Block 2\n0x1469fce\n0x1469fe0"]
    BB3["Block 3\n0x1469fe2\n0x1469fea"]
    BB4["Block 4\n0x1469fec\n0x1469ff6"]
    BB5["Block 5\n0x146a00e\n0x146a013"]
    BB6["Block 6\n0x1469ff8\n0x1469ffc"]
    BB7["Block 7\n0x1469ffe\n0x1469ffe"]
    BB8["Block 8\n0x146a000\n0x146a008"]
    BB9["Block 9\n0x146a015\n0x146a023"]
    BB10["Block 10\n0x146a025\n0x146a029"]
    BB11["Block 11\n0x146a02b\n0x146a02b"]
    BB12["Block 12\n0x146a02d\n0x146a032"]
    BB13["Block 13\n0x146a034\n0x146a042"]
    BB14["Block 14\n0x146a044\n0x146a048"]
    BB15["Block 15\n0x146a04a\n0x146a04a"]
    BB16["Block 16\n0x146a04c\n0x146a051"]
    BB17["Block 17\n0x146a053\n0x146a059"]
    BB18["Block 18\n0x146a05b\n0x146a068"]
    BB19["Block 19\n0x146a06d\n0x146a06e"]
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
| 0 | 0x1469fae | 0x1469fbc | 0 | 2 |
| 1 | 0x1469fbe | 0x1469fc8 | 1 | 1 |
| 2 | 0x1469fce | 0x1469fe0 | 2 | 2 |
| 3 | 0x1469fe2 | 0x1469fea | 1 | 2 |
| 4 | 0x1469fec | 0x1469ff6 | 1 | 1 |
| 5 | 0x146a00e | 0x146a013 | 2 | 2 |
| 6 | 0x1469ff8 | 0x1469ffc | 1 | 2 |
| 7 | 0x1469ffe | 0x1469ffe | 1 | 1 |
| 8 | 0x146a000 | 0x146a008 | 2 | 1 |
| 9 | 0x146a015 | 0x146a023 | 2 | 1 |
| 10 | 0x146a025 | 0x146a029 | 2 | 2 |
| 11 | 0x146a02b | 0x146a02b | 1 | 1 |
| 12 | 0x146a02d | 0x146a032 | 2 | 2 |
| 13 | 0x146a034 | 0x146a042 | 2 | 1 |
| 14 | 0x146a044 | 0x146a048 | 2 | 2 |
| 15 | 0x146a04a | 0x146a04a | 1 | 1 |
| 16 | 0x146a04c | 0x146a051 | 2 | 2 |
| 17 | 0x146a053 | 0x146a059 | 1 | 2 |
| 18 | 0x146a05b | 0x146a068 | 1 | 1 |
| 19 | 0x146a06d | 0x146a06e | 2 | 0 |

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
| call_arg | callee: (const, 0x4598d33, 4) |
| call_arg | callee: (const, 0xcb840d8b, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1469f14, 8) |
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
| `__exit` | `—` | `0x146a080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x4598d33, 4)` | `—` | `(const, 0x4598d33, 4)` | `0x1469fc1` | Yes | No |  |
| `(const, 0xcb840d8b, 4)` | `—` | `(const, 0xcb840d8b, 4)` | `0x1469fc8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1469ffe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x146a02b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x146a04a` | Yes | No |  |
| `___crtExitProcess` | `—` | `0x1469f14` | `0x146a068` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146a088` | __exit | — | UNCONDITIONAL_CALL | Yes | Yes |
