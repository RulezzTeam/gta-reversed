# Function: `doexit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0073` |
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

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x14b0073\n0x14b0081"]
    BB1["Block 1\n0x14b0083\n0x14b008d"]
    BB2["Block 2\n0x14b0093\n0x14b00a5"]
    BB3["Block 3\n0x14b00d3\n0x14b00d8"]
    BB4["Block 4\n0x14b00bd\n0x14b00c1"]
    BB5["Block 5\n0x14b00c3\n0x14b00c3"]
    BB6["Block 6\n0x14b00da\n0x14b00e8"]
    BB7["Block 7\n0x14b00ea\n0x14b00ee"]
    BB8["Block 8\n0x14b00f0\n0x14b00f0"]
    BB9["Block 9\n0x14b00f2\n0x14b00f7"]
    BB10["Block 10\n0x14b00f9\n0x14b0107"]
    BB11["Block 11\n0x14b0109\n0x14b010d"]
    BB12["Block 12\n0x14b010f\n0x14b010f"]
    BB13["Block 13\n0x14b0111\n0x14b0116"]
    BB14["Block 14\n0x14b0118\n0x14b011e"]
    BB15["Block 15\n0x14b0120\n0x14b012d"]
    BB16["Block 16\n0x14b0132\n0x14b0133"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB3
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b0073 | 0x14b0081 | 0 | 2 |
| 1 | 0x14b0083 | 0x14b008d | 1 | 1 |
| 2 | 0x14b0093 | 0x14b00a5 | 2 | 2 |
| 3 | 0x14b00d3 | 0x14b00d8 | 3 | 2 |
| 4 | 0x14b00bd | 0x14b00c1 | 1 | 2 |
| 5 | 0x14b00c3 | 0x14b00c3 | 1 | 1 |
| 6 | 0x14b00da | 0x14b00e8 | 1 | 1 |
| 7 | 0x14b00ea | 0x14b00ee | 2 | 2 |
| 8 | 0x14b00f0 | 0x14b00f0 | 1 | 1 |
| 9 | 0x14b00f2 | 0x14b00f7 | 2 | 2 |
| 10 | 0x14b00f9 | 0x14b0107 | 2 | 1 |
| 11 | 0x14b0109 | 0x14b010d | 2 | 2 |
| 12 | 0x14b010f | 0x14b010f | 1 | 1 |
| 13 | 0x14b0111 | 0x14b0116 | 2 | 2 |
| 14 | 0x14b0118 | 0x14b011e | 1 | 2 |
| 15 | 0x14b0120 | 0x14b012d | 1 | 1 |
| 16 | 0x14b0132 | 0x14b0133 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x89304689, 4) |
| call_arg | callee: (const, 0xfff96fe8, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14affd9, 8) |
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
| `__exit` | `—` | `0x14b0145` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x89304689, 4)` | `—` | `(const, 0x89304689, 4)` | `0x14b0086` | Yes | No |  |
| `(const, 0xfff96fe8, 4)` | `—` | `(const, 0xfff96fe8, 4)` | `0x14b008d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14b00c3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14b00f0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14b010f` | Yes | No |  |
| `___crtExitProcess` | `—` | `0x14affd9` | `0x14b012d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b014d` | __exit | — | UNCONDITIONAL_CALL | Yes | Yes |
