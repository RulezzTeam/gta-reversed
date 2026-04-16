# Function: `__isctype`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1494250` |
| **Signature** | `int __isctype(int _C, int _Type)` |
| **Return Type** | `int` |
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
 __isctype

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |
| 1 | _Type | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1494250\n0x1494260"]
    BB1["Block 1\n0x149426e\n0x1494283"]
    BB2["Block 2\n0x1494294\n0x149429d"]
    BB3["Block 3\n0x1494285\n0x1494292"]
    BB4["Block 4\n0x149429e\n0x14942c1"]
    BB5["Block 5\n0x14942c5\n0x14942c5"]
    BB6["Block 6\n0x14942c3\n0x14942c4"]
    BB7["Block 7\n0x1494262\n0x149426c"]
    BB8["Block 8\n0x14942c9\n0x14942cd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1494250 | 0x1494260 | 0 | 2 |
| 1 | 0x149426e | 0x1494283 | 1 | 2 |
| 2 | 0x1494294 | 0x149429d | 1 | 1 |
| 3 | 0x1494285 | 0x1494292 | 1 | 1 |
| 4 | 0x149429e | 0x14942c1 | 2 | 2 |
| 5 | 0x14942c5 | 0x14942c5 | 1 | 1 |
| 6 | 0x14942c3 | 0x14942c4 | 1 | 0 |
| 7 | 0x1494262 | 0x149426c | 1 | 1 |
| 8 | 0x14942c9 | 0x14942cd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar2` | local | 1 |
| `_C` | param | 2 |
| `_LpSrcStr` | local | 3 |
| `_Type` | param | 3 |
| `in_ECX` | local | 1 |
| `uStack_8` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |
| parameter | _Type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1493aaf, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __isctype["__isctype"]
    __ismbcspace_caller["__ismbcspace"]
    __ismbcspace_caller --> __isctype
    ___crtGetStringTypeA_callee["___crtGetStringTypeA"]
    __isctype -->|"call"| ___crtGetStringTypeA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ismbcspace` | `—` | `0x1494187` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x1493aaf` | `0x14942b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1494200` | __ismbcspace | — | UNCONDITIONAL_CALL | Yes | Yes |
