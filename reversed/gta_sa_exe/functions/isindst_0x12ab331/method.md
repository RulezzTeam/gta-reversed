# Function: `__isindst`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ab331` |
| **Signature** | `int __isindst(tm * _Time)` |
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
 __isindst

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Time | tm * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x12ab331\n0x12ab33a"]
    BB1["Block 1\n0x12ab33c\n0x12ab33f"]
    BB2["Block 2\n0x12ab340\n0x12ab353"]
    BB3["Block 3\n0x12ab355\n0x12ab35b"]
    BB4["Block 4\n0x12ab361\n0x12ab367"]
    BB5["Block 5\n0x12ab421\n0x12ab44a"]
    BB6["Block 6\n0x12ab36d\n0x12ab393"]
    BB7["Block 7\n0x12ab3aa\n0x12ab3b5"]
    BB8["Block 8\n0x12ab395\n0x12ab3a8"]
    BB9["Block 9\n0x12ab3b6\n0x12ab3ec"]
    BB10["Block 10\n0x12ab413\n0x12ab41f"]
    BB11["Block 11\n0x12ab3ee\n0x12ab400"]
    BB12["Block 12\n0x12ab401\n0x12ab411"]
    BB13["Block 13\n0x12ab44d\n0x12ab45d"]
    BB14["Block 14\n0x12ab476\n0x12ab478"]
    BB15["Block 15\n0x12ab471\n0x12ab475"]
    BB16["Block 16\n0x12ab47a\n0x12ab47c"]
    BB17["Block 17\n0x12ab471\n0x12ab475"]
    BB18["Block 18\n0x12ab47e\n0x12ab480"]
    BB19["Block 19\n0x12ab482\n0x12ab484"]
    BB20["Block 20\n0x12ab471\n0x12ab488"]
    BB21["Block 21\n0x12ab45f\n0x12ab461"]
    BB22["Block 22\n0x12ab463\n0x12ab465"]
    BB23["Block 23\n0x12ab471\n0x12ab488"]
    BB24["Block 24\n0x12ab467\n0x12ab469"]
    BB25["Block 25\n0x12ab46b\n0x12ab46d"]
    BB26["Block 26\n0x12ab471\n0x12ab475"]
    BB27["Block 27\n0x12ab48a\n0x12ab4a0"]
    BB28["Block 28\n0x12ab4af\n0x12ab4b7"]
    BB29["Block 29\n0x12ab4a2\n0x12ab4ad"]
    BB30["Block 30\n0x12ab471\n0x12ab4bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB30
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB30
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ab331 | 0x12ab33a | 0 | 2 |
| 1 | 0x12ab33c | 0x12ab33f | 1 | 0 |
| 2 | 0x12ab340 | 0x12ab353 | 1 | 2 |
| 3 | 0x12ab355 | 0x12ab35b | 1 | 2 |
| 4 | 0x12ab361 | 0x12ab367 | 2 | 2 |
| 5 | 0x12ab421 | 0x12ab44a | 1 | 1 |
| 6 | 0x12ab36d | 0x12ab393 | 1 | 2 |
| 7 | 0x12ab3aa | 0x12ab3b5 | 1 | 1 |
| 8 | 0x12ab395 | 0x12ab3a8 | 1 | 1 |
| 9 | 0x12ab3b6 | 0x12ab3ec | 2 | 2 |
| 10 | 0x12ab413 | 0x12ab41f | 1 | 1 |
| 11 | 0x12ab3ee | 0x12ab400 | 1 | 1 |
| 12 | 0x12ab401 | 0x12ab411 | 2 | 1 |
| 13 | 0x12ab44d | 0x12ab45d | 3 | 2 |
| 14 | 0x12ab476 | 0x12ab478 | 1 | 2 |
| 15 | 0x12ab471 | 0x12ab475 | 1 | 0 |
| 16 | 0x12ab47a | 0x12ab47c | 1 | 2 |
| 17 | 0x12ab471 | 0x12ab475 | 1 | 0 |
| 18 | 0x12ab47e | 0x12ab480 | 1 | 2 |
| 19 | 0x12ab482 | 0x12ab484 | 1 | 2 |
| 20 | 0x12ab471 | 0x12ab488 | 1 | 0 |
| 21 | 0x12ab45f | 0x12ab461 | 1 | 2 |
| 22 | 0x12ab463 | 0x12ab465 | 1 | 2 |
| 23 | 0x12ab471 | 0x12ab488 | 2 | 0 |
| 24 | 0x12ab467 | 0x12ab469 | 1 | 2 |
| 25 | 0x12ab46b | 0x12ab46d | 1 | 2 |
| 26 | 0x12ab471 | 0x12ab475 | 1 | 0 |
| 27 | 0x12ab48a | 0x12ab4a0 | 4 | 2 |
| 28 | 0x12ab4af | 0x12ab4b7 | 1 | 1 |
| 29 | 0x12ab4a2 | 0x12ab4ad | 1 | 1 |
| 30 | 0x12ab471 | 0x12ab4bc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Time` | param | 1 |
| `bVar2` | local | 3 |
| `iVar1` | local | 2 |
| `iVar3` | local | 1 |
| `uVar4` | local | 6 |
| `uVar5` | local | 6 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Time | tm * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x12ab179, 8) |
| call_arg | callee: (ram, 0x12ab179, 8) |
| call_arg | callee: (ram, 0x12ab179, 8) |
| call_arg | callee: (ram, 0x12ab179, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __isindst["__isindst"]
    _localtime_caller["_localtime"]
    _localtime_caller --> __isindst
    cvtdate_callee["cvtdate"]
    __isindst -->|"call"| cvtdate_callee
    cvtdate_callee["cvtdate"]
    __isindst -->|"call"| cvtdate_callee
    cvtdate_callee["cvtdate"]
    __isindst -->|"call"| cvtdate_callee
    cvtdate_callee["cvtdate"]
    __isindst -->|"call"| cvtdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_localtime` | `—` | `0x12ab4d3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cvtdate` | `—` | `0x12ab179` | `0x12ab3be` | No | No |  |
| `cvtdate` | `—` | `0x12ab179` | `0x12ab409` | No | No |  |
| `cvtdate` | `—` | `0x12ab179` | `0x12ab430` | No | No |  |
| `cvtdate` | `—` | `0x12ab179` | `0x12ab445` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ab51e` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ab55f` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |
