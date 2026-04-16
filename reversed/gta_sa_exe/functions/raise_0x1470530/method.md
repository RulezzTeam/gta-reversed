# Function: `_raise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1470530` |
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

**Basic Blocks:** 33 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x1470530\n0x147053c"]
    BB1["Block 1\n0x1470596\n0x147059c"]
    BB2["Block 2\n0x147053e\n0x1470540"]
    BB3["Block 3\n0x1470542\n0x1470545"]
    BB4["Block 4\n0x1470547\n0x147054a"]
    BB5["Block 5\n0x1470588\n0x1470594"]
    BB6["Block 6\n0x147054c\n0x147054f"]
    BB7["Block 7\n0x147057b\n0x1470586"]
    BB8["Block 8\n0x1470551\n0x1470554"]
    BB9["Block 9\n0x147056e\n0x1470579"]
    BB10["Block 10\n0x1470556\n0x1470557"]
    BB11["Block 11\n0x1470559\n0x1470658"]
    BB12["Block 12\n0x1470561\n0x147056c"]
    BB13["Block 13\n0x14705a1\n0x14705a4"]
    BB14["Block 14\n0x1470653\n0x1470658"]
    BB15["Block 15\n0x14705aa\n0x14705ac"]
    BB16["Block 16\n0x14705ae\n0x14705b0"]
    BB17["Block 17\n0x14705b5\n0x14705bb"]
    BB18["Block 18\n0x14705bd\n0x14705c0"]
    BB19["Block 19\n0x14705c2\n0x14705c5"]
    BB20["Block 20\n0x14705c7\n0x14705d6"]
    BB21["Block 21\n0x14705d8\n0x14705eb"]
    BB22["Block 22\n0x14705f0\n0x14705f2"]
    BB23["Block 23\n0x147061c\n0x1470621"]
    BB24["Block 24\n0x1470631\n0x1470638"]
    BB25["Block 25\n0x147063a\n0x147063d"]
    BB26["Block 26\n0x1470653\n0x1470658"]
    BB27["Block 27\n0x14705f4\n0x147060f"]
    BB28["Block 28\n0x1470611\n0x1470618"]
    BB29["Block 29\n0x1470623\n0x147062f"]
    BB30["Block 30\n0x147063f\n0x1470648"]
    BB31["Block 31\n0x147064a\n0x147064d"]
    BB32["Block 32\n0x1470653\n0x1470658"]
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
    BB13 -->|"branch true"| BB32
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
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB32
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1470530 | 0x147053c | 0 | 2 |
| 1 | 0x1470596 | 0x147059c | 1 | 1 |
| 2 | 0x147053e | 0x1470540 | 1 | 2 |
| 3 | 0x1470542 | 0x1470545 | 1 | 2 |
| 4 | 0x1470547 | 0x147054a | 1 | 2 |
| 5 | 0x1470588 | 0x1470594 | 3 | 1 |
| 6 | 0x147054c | 0x147054f | 1 | 2 |
| 7 | 0x147057b | 0x1470586 | 1 | 1 |
| 8 | 0x1470551 | 0x1470554 | 1 | 2 |
| 9 | 0x147056e | 0x1470579 | 1 | 1 |
| 10 | 0x1470556 | 0x1470557 | 1 | 2 |
| 11 | 0x1470559 | 0x1470658 | 1 | 0 |
| 12 | 0x1470561 | 0x147056c | 1 | 1 |
| 13 | 0x14705a1 | 0x14705a4 | 5 | 2 |
| 14 | 0x1470653 | 0x1470658 | 1 | 0 |
| 15 | 0x14705aa | 0x14705ac | 1 | 2 |
| 16 | 0x14705ae | 0x14705b0 | 1 | 0 |
| 17 | 0x14705b5 | 0x14705bb | 1 | 2 |
| 18 | 0x14705bd | 0x14705c0 | 1 | 2 |
| 19 | 0x14705c2 | 0x14705c5 | 1 | 2 |
| 20 | 0x14705c7 | 0x14705d6 | 3 | 2 |
| 21 | 0x14705d8 | 0x14705eb | 1 | 1 |
| 22 | 0x14705f0 | 0x14705f2 | 2 | 2 |
| 23 | 0x147061c | 0x1470621 | 2 | 2 |
| 24 | 0x1470631 | 0x1470638 | 1 | 2 |
| 25 | 0x147063a | 0x147063d | 1 | 2 |
| 26 | 0x1470653 | 0x1470658 | 1 | 0 |
| 27 | 0x14705f4 | 0x147060f | 1 | 1 |
| 28 | 0x1470611 | 0x1470618 | 2 | 2 |
| 29 | 0x1470623 | 0x147062f | 2 | 1 |
| 30 | 0x147063f | 0x1470648 | 3 | 2 |
| 31 | 0x147064a | 0x147064d | 1 | 1 |
| 32 | 0x1470653 | 0x1470658 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_SigNum` | param | 6 |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar5` | local | 6 |
| `pcVar6` | local | 6 |
| `puVar2` | local | 9 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _SigNum | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14704f7, 8) |
| call_arg | callee: (ram, 0x146a080, 8) |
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
| `_abort` | `—` | `0x146f04f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `siglookup` | `—` | `0x14704f7` | `0x147058a` | No | No |  |
| `__exit` | `—` | `0x146a080` | `0x14705b0` | No | No |  |
| `(register, 0x18, 4)` | `—` | `(register, 0x18, 4)` | `0x147062b` | Yes | No |  |
| `(register, 0x18, 4)` | `—` | `(register, 0x18, 4)` | `0x1470632` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146f058` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
