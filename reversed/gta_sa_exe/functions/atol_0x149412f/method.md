# Function: `_atol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x149412f` |
| **Signature** | `long _atol(char * _Str)` |
| **Return Type** | `long` |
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
 _atol

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x149412f\n0x1494134"]
    BB1["Block 1\n0x1494137\n0x1494143"]
    BB2["Block 2\n0x1494136\n0x1494136"]
    BB3["Block 3\n0x1494145\n0x149414e"]
    BB4["Block 4\n0x1494150\n0x1494153"]
    BB5["Block 5\n0x1494155\n0x1494158"]
    BB6["Block 6\n0x1494159\n0x1494159"]
    BB7["Block 7\n0x149415b\n0x149415e"]
    BB8["Block 8\n0x1494160\n0x1494163"]
    BB9["Block 9\n0x149416a\n0x149416a"]
    BB10["Block 10\n0x1494165\n0x1494168"]
    BB11["Block 11\n0x149416d\n0x1494170"]
    BB12["Block 12\n0x149417e\n0x1494182"]
    BB13["Block 13\n0x1494184\n0x1494184"]
    BB14["Block 14\n0x1494186\n0x1494186"]
    BB15["Block 15\n0x1494172\n0x149417c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x149412f | 0x1494134 | 0 | 1 |
| 1 | 0x1494137 | 0x1494143 | 2 | 2 |
| 2 | 0x1494136 | 0x1494136 | 1 | 1 |
| 3 | 0x1494145 | 0x149414e | 1 | 2 |
| 4 | 0x1494150 | 0x1494153 | 1 | 2 |
| 5 | 0x1494155 | 0x1494158 | 2 | 1 |
| 6 | 0x1494159 | 0x1494159 | 2 | 1 |
| 7 | 0x149415b | 0x149415e | 2 | 2 |
| 8 | 0x1494160 | 0x1494163 | 1 | 2 |
| 9 | 0x149416a | 0x149416a | 2 | 1 |
| 10 | 0x1494165 | 0x1494168 | 1 | 1 |
| 11 | 0x149416d | 0x1494170 | 2 | 2 |
| 12 | 0x149417e | 0x1494182 | 1 | 2 |
| 13 | 0x1494184 | 0x1494184 | 1 | 1 |
| 14 | 0x1494186 | 0x1494186 | 2 | 0 |
| 15 | 0x1494172 | 0x149417c | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 3 |
| `iVar1` | local | 6 |
| `iVar4` | local | 3 |
| `pbVar5` | local | 5 |
| `uVar2` | local | 1 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1494187, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _atol["_atol"]
    ___ansicp_caller["___ansicp"]
    ___ansicp_caller --> _atol
    __ismbcspace_callee["__ismbcspace"]
    _atol -->|"call"| __ismbcspace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___ansicp` | `—` | `0x1493ea1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ismbcspace` | `—` | `0x1494187` | `0x149413b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1493ed4` | ___ansicp | — | UNCONDITIONAL_CALL | Yes | Yes |
