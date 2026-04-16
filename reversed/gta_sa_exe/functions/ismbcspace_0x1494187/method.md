# Function: `__ismbcspace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1494187` |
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

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1494187\n0x1494194"]
    BB1["Block 1\n0x14941f4\n0x14941fb"]
    BB2["Block 2\n0x1494209\n0x1494216"]
    BB3["Block 3\n0x14941fd\n0x1494208"]
    BB4["Block 4\n0x1494196\n0x14941b6"]
    BB5["Block 5\n0x14941bc\n0x14941e0"]
    BB6["Block 6\n0x14941e2\n0x14941e7"]
    BB7["Block 7\n0x14941e9\n0x14941ed"]
    BB8["Block 8\n0x14941ef\n0x14941f3"]
    BB9["Block 9\n0x14941b8\n0x14941bb"]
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
| 0 | 0x1494187 | 0x1494194 | 0 | 2 |
| 1 | 0x14941f4 | 0x14941fb | 1 | 2 |
| 2 | 0x1494209 | 0x1494216 | 1 | 0 |
| 3 | 0x14941fd | 0x1494208 | 1 | 0 |
| 4 | 0x1494196 | 0x14941b6 | 1 | 2 |
| 5 | 0x14941bc | 0x14941e0 | 1 | 2 |
| 6 | 0x14941e2 | 0x14941e7 | 1 | 2 |
| 7 | 0x14941e9 | 0x14941ed | 1 | 2 |
| 8 | 0x14941ef | 0x14941f3 | 1 | 0 |
| 9 | 0x14941b8 | 0x14941bb | 4 | 0 |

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
| call_arg | callee: (ram, 0x1493aaf, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1494250, 8) |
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
| `_atol` | `—` | `0x149412f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x1493aaf` | `0x14941d6` | No | No |  |
| `__isctype` | `—` | `0x1494250` | `0x1494200` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x149413b` | _atol | — | UNCONDITIONAL_CALL | Yes | Yes |
