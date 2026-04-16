# Function: `__ismbcspace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b6152` |
| **Signature** | `int __ismbcspace(uint _Ch)` |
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
 __ismbcspace

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Ch | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14b6152\n0x14b615f"]
    BB1["Block 1\n0x14b61bf\n0x14b61d3"]
    BB2["Block 2\n0x14b6161\n0x14b6181"]
    BB3["Block 3\n0x14b6187\n0x14b61ab"]
    BB4["Block 4\n0x14b61ad\n0x14b61b2"]
    BB5["Block 5\n0x14b61b4\n0x14b61b8"]
    BB6["Block 6\n0x14b61ba\n0x14b61be"]
    BB7["Block 7\n0x14b6183\n0x14b6186"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b6152 | 0x14b615f | 0 | 2 |
| 1 | 0x14b61bf | 0x14b61d3 | 1 | 0 |
| 2 | 0x14b6161 | 0x14b6181 | 1 | 2 |
| 3 | 0x14b6187 | 0x14b61ab | 1 | 2 |
| 4 | 0x14b61ad | 0x14b61b2 | 1 | 2 |
| 5 | 0x14b61b4 | 0x14b61b8 | 1 | 2 |
| 6 | 0x14b61ba | 0x14b61be | 1 | 0 |
| 7 | 0x14b6183 | 0x14b6186 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar3` | local | 1 |
| `_Ch` | param | 4 |
| `iVar4` | local | 1 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Ch | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x14b5b4c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x14b4a20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ismbcspace["__ismbcspace"]
    _atol_caller["_atol"]
    _atol_caller --> __ismbcspace
    ___crtGetStringTypeA_callee["___crtGetStringTypeA"]
    __ismbcspace -->|"call"| ___crtGetStringTypeA_callee
    __isctype_callee["__isctype"]
    __ismbcspace -->|"call"| __isctype_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_atol` | `—` | `0x14b60fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x14b5b4c` | `0x14b61a1` | No | No |  |
| `__isctype` | `—` | `0x14b4a20` | `0x14b61cb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b6106` | _atol | — | UNCONDITIONAL_CALL | Yes | Yes |
