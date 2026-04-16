# Function: `_raise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14935ca` |
| **Signature** | `int _raise(int _SigNum)` |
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
 _raise

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _SigNum | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x14935ca\n0x14935d6"]
    BB1["Block 1\n0x1493630\n0x1493636"]
    BB2["Block 2\n0x14935d8\n0x14935da"]
    BB3["Block 3\n0x14935dc\n0x14935df"]
    BB4["Block 4\n0x14935e1\n0x14935e4"]
    BB5["Block 5\n0x1493622\n0x149362e"]
    BB6["Block 6\n0x14935e6\n0x14935e9"]
    BB7["Block 7\n0x1493615\n0x1493620"]
    BB8["Block 8\n0x14935eb\n0x14935ee"]
    BB9["Block 9\n0x1493608\n0x1493613"]
    BB10["Block 10\n0x14935f0\n0x14935f1"]
    BB11["Block 11\n0x14935f3\n0x14936f2"]
    BB12["Block 12\n0x14935fb\n0x1493606"]
    BB13["Block 13\n0x149363b\n0x149363e"]
    BB14["Block 14\n0x14936ed\n0x14936f2"]
    BB15["Block 15\n0x1493644\n0x1493646"]
    BB16["Block 16\n0x1493648\n0x149364a"]
    BB17["Block 17\n0x149364f\n0x1493655"]
    BB18["Block 18\n0x1493657\n0x149365a"]
    BB19["Block 19\n0x149365c\n0x149365f"]
    BB20["Block 20\n0x1493661\n0x1493670"]
    BB21["Block 21\n0x1493672\n0x1493685"]
    BB22["Block 22\n0x149368a\n0x149368c"]
    BB23["Block 23\n0x14936b6\n0x14936bb"]
    BB24["Block 24\n0x14936cb\n0x14936d2"]
    BB25["Block 25\n0x14936d4\n0x14936d7"]
    BB26["Block 26\n0x14936ed\n0x14936f2"]
    BB27["Block 27\n0x149368e\n0x149369d"]
    BB28["Block 28\n0x149369f\n0x14936a9"]
    BB29["Block 29\n0x14936ab\n0x14936b2"]
    BB30["Block 30\n0x14936bd\n0x14936c9"]
    BB31["Block 31\n0x14936d9\n0x14936e2"]
    BB32["Block 32\n0x14936e4\n0x14936e7"]
    BB33["Block 33\n0x14936ed\n0x14936f2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB33
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB33
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14935ca | 0x14935d6 | 0 | 2 |
| 1 | 0x1493630 | 0x1493636 | 1 | 1 |
| 2 | 0x14935d8 | 0x14935da | 1 | 2 |
| 3 | 0x14935dc | 0x14935df | 1 | 2 |
| 4 | 0x14935e1 | 0x14935e4 | 1 | 2 |
| 5 | 0x1493622 | 0x149362e | 3 | 1 |
| 6 | 0x14935e6 | 0x14935e9 | 1 | 2 |
| 7 | 0x1493615 | 0x1493620 | 1 | 1 |
| 8 | 0x14935eb | 0x14935ee | 1 | 2 |
| 9 | 0x1493608 | 0x1493613 | 1 | 1 |
| 10 | 0x14935f0 | 0x14935f1 | 1 | 2 |
| 11 | 0x14935f3 | 0x14936f2 | 1 | 0 |
| 12 | 0x14935fb | 0x1493606 | 1 | 1 |
| 13 | 0x149363b | 0x149363e | 5 | 2 |
| 14 | 0x14936ed | 0x14936f2 | 1 | 0 |
| 15 | 0x1493644 | 0x1493646 | 1 | 2 |
| 16 | 0x1493648 | 0x149364a | 1 | 0 |
| 17 | 0x149364f | 0x1493655 | 1 | 2 |
| 18 | 0x1493657 | 0x149365a | 1 | 2 |
| 19 | 0x149365c | 0x149365f | 1 | 2 |
| 20 | 0x1493661 | 0x1493670 | 3 | 2 |
| 21 | 0x1493672 | 0x1493685 | 1 | 1 |
| 22 | 0x149368a | 0x149368c | 2 | 2 |
| 23 | 0x14936b6 | 0x14936bb | 2 | 2 |
| 24 | 0x14936cb | 0x14936d2 | 1 | 2 |
| 25 | 0x14936d4 | 0x14936d7 | 1 | 2 |
| 26 | 0x14936ed | 0x14936f2 | 1 | 0 |
| 27 | 0x149368e | 0x149369d | 1 | 2 |
| 28 | 0x149369f | 0x14936a9 | 1 | 1 |
| 29 | 0x14936ab | 0x14936b2 | 2 | 2 |
| 30 | 0x14936bd | 0x14936c9 | 3 | 1 |
| 31 | 0x14936d9 | 0x14936e2 | 3 | 2 |
| 32 | 0x14936e4 | 0x14936e7 | 1 | 1 |
| 33 | 0x14936ed | 0x14936f2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_SigNum` | param | 6 |
| `iVar1` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 6 |
| `pcVar5` | local | 6 |
| `puVar2` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _SigNum | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1493591, 8) |
| call_arg | callee: (ram, 0x148fb67, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (register, 0x18, 4) |
| call_arg | callee: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _raise["_raise"]
    _abort_caller["_abort"]
    _abort_caller --> _raise
    siglookup_callee["siglookup"]
    _raise -->|"call"| siglookup_callee
    __exit_callee["__exit"]
    _raise -->|"call"| __exit_callee
    None_callee[""]
    _raise --->|"indirect"| None_callee
    None_callee[""]
    _raise --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_abort` | `—` | `0x14928b9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `siglookup` | `—` | `0x1493591` | `0x1493624` | No | No |  |
| `__exit` | `—` | `0x148fb67` | `0x149364a` | No | No |  |
| `(register, 0x18, 4)` | `—` | `(register, 0x18, 4)` | `0x14936c5` | Yes | No |  |
| `(register, 0x18, 4)` | `—` | `(register, 0x18, 4)` | `0x14936cc` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14928c2` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
