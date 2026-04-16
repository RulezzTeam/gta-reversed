# Function: `__ismbcspace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11619f7` |
| **Signature** | `int __ismbcspace(uint _Ch)` |
| **Return Type** | `int` |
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
 __ismbcspace

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Ch | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x11619f7\n0x1161a04"]
    BB1["Block 1\n0x1161a64\n0x1161a6b"]
    BB2["Block 2\n0x1161a79\n0x1161a86"]
    BB3["Block 3\n0x1161a6d\n0x1161a78"]
    BB4["Block 4\n0x1161a06\n0x1161a26"]
    BB5["Block 5\n0x1161a2c\n0x1161a50"]
    BB6["Block 6\n0x1161a52\n0x1161a57"]
    BB7["Block 7\n0x1161a59\n0x1161a5d"]
    BB8["Block 8\n0x1161a5f\n0x1161a63"]
    BB9["Block 9\n0x1161a28\n0x1161a2b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11619f7 | 0x1161a04 | 0 | 2 |
| 1 | 0x1161a64 | 0x1161a6b | 1 | 2 |
| 2 | 0x1161a79 | 0x1161a86 | 1 | 0 |
| 3 | 0x1161a6d | 0x1161a78 | 1 | 0 |
| 4 | 0x1161a06 | 0x1161a26 | 1 | 2 |
| 5 | 0x1161a2c | 0x1161a50 | 1 | 2 |
| 6 | 0x1161a52 | 0x1161a57 | 1 | 2 |
| 7 | 0x1161a59 | 0x1161a5d | 1 | 2 |
| 8 | 0x1161a5f | 0x1161a63 | 1 | 0 |
| 9 | 0x1161a28 | 0x1161a2b | 4 | 0 |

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
| call_arg | callee: (ram, 0x11639a8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1160a50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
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
| `_atol` | `—` | `0x115d2aa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x11639a8` | `0x1161a46` | No | No |  |
| `__isctype` | `—` | `0x1160a50` | `0x1161a70` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115d2b6` | _atol | — | UNCONDITIONAL_CALL | Yes | Yes |
