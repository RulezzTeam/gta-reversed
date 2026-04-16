# Function: `___crtGetEnvironmentStringsA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14917be` |
| **Signature** | `LPVOID ___crtGetEnvironmentStringsA(void)` |
| **Return Type** | `typedef LPVOID void *` |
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
 ___crtGetEnvironmentStringsA

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x14917be\n0x14917d8"]
    BB1["Block 1\n0x14917da\n0x14917e0"]
    BB2["Block 2\n0x14917ee\n0x14917f7"]
    BB3["Block 3\n0x14917f9\n0x1491800"]
    BB4["Block 4\n0x1491807\n0x149180a"]
    BB5["Block 5\n0x1491889\n0x149188b"]
    BB6["Block 6\n0x149188d\n0x149188f"]
    BB7["Block 7\n0x1491895\n0x149189f"]
    BB8["Block 8\n0x14918a1\n0x14918a3"]
    BB9["Block 9\n0x14918a3\n0x14918a3"]
    BB10["Block 10\n0x14918a5\n0x14918a8"]
    BB11["Block 11\n0x14918aa\n0x14918ad"]
    BB12["Block 12\n0x14918af\n0x14918bf"]
    BB13["Block 13\n0x14918c5\n0x14918cd"]
    BB14["Block 14\n0x14918c1\n0x14918c3"]
    BB15["Block 15\n0x14918d0\n0x14918df"]
    BB16["Block 16\n0x1491891\n0x14918df"]
    BB17["Block 17\n0x1491891\n0x14918df"]
    BB18["Block 18\n0x14917e2\n0x14917ec"]
    BB19["Block 19\n0x149180c\n0x149180e"]
    BB20["Block 20\n0x1491810\n0x1491816"]
    BB21["Block 21\n0x1491818\n0x149181d"]
    BB22["Block 22\n0x149181d\n0x149181d"]
    BB23["Block 23\n0x149181f\n0x1491824"]
    BB24["Block 24\n0x1491826\n0x149182b"]
    BB25["Block 25\n0x149182d\n0x149184a"]
    BB26["Block 26\n0x149184c\n0x1491859"]
    BB27["Block 27\n0x149185b\n0x149186a"]
    BB28["Block 28\n0x149186c\n0x1491876"]
    BB29["Block 29\n0x149187e\n0x14918df"]
    BB30["Block 30\n0x1491891\n0x14918df"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB30
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB30
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB9
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB22
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14917be | 0x14917d8 | 0 | 2 |
| 1 | 0x14917da | 0x14917e0 | 1 | 2 |
| 2 | 0x14917ee | 0x14917f7 | 1 | 2 |
| 3 | 0x14917f9 | 0x1491800 | 1 | 1 |
| 4 | 0x1491807 | 0x149180a | 3 | 2 |
| 5 | 0x1491889 | 0x149188b | 1 | 2 |
| 6 | 0x149188d | 0x149188f | 1 | 2 |
| 7 | 0x1491895 | 0x149189f | 2 | 2 |
| 8 | 0x14918a1 | 0x14918a3 | 1 | 1 |
| 9 | 0x14918a3 | 0x14918a3 | 2 | 2 |
| 10 | 0x14918a5 | 0x14918a8 | 2 | 2 |
| 11 | 0x14918aa | 0x14918ad | 1 | 1 |
| 12 | 0x14918af | 0x14918bf | 1 | 2 |
| 13 | 0x14918c5 | 0x14918cd | 1 | 1 |
| 14 | 0x14918c1 | 0x14918c3 | 1 | 1 |
| 15 | 0x14918d0 | 0x14918df | 2 | 0 |
| 16 | 0x1491891 | 0x14918df | 1 | 0 |
| 17 | 0x1491891 | 0x14918df | 1 | 0 |
| 18 | 0x14917e2 | 0x14917ec | 1 | 1 |
| 19 | 0x149180c | 0x149180e | 2 | 2 |
| 20 | 0x1491810 | 0x1491816 | 1 | 2 |
| 21 | 0x1491818 | 0x149181d | 2 | 1 |
| 22 | 0x149181d | 0x149181d | 2 | 2 |
| 23 | 0x149181f | 0x1491824 | 2 | 2 |
| 24 | 0x1491826 | 0x149182b | 1 | 1 |
| 25 | 0x149182d | 0x149184a | 1 | 2 |
| 26 | 0x149184c | 0x1491859 | 1 | 2 |
| 27 | 0x149185b | 0x149186a | 1 | 2 |
| 28 | 0x149186c | 0x1491876 | 1 | 1 |
| 29 | 0x149187e | 0x14918df | 4 | 0 |
| 30 | 0x1491891 | 0x14918df | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `cVar1` | local | 3 |
| `iVar7` | local | 2 |
| `pcVar10` | local | 1 |
| `pcVar3` | local | 2 |
| `pcVar8` | local | 1 |
| `pcVar9` | local | 7 |
| `psVar12` | local | 6 |
| `psVar4` | local | 7 |
| `psVar5` | local | 1 |
| `pvVar11` | local | 8 |
| `pvVar6` | local | 1 |
| `sVar2` | local | 3 |
| `uVar13` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100110f8, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (unique, 0x1000015f, 4) |
| call_arg | callee: (ram, 0x10011050, 4) |
| call_arg | callee: (ram, 0x148eb36, 8) |
| call_arg | callee: (unique, 0x1000015b, 4) |
| call_arg | callee: (ram, 0x148eb48, 8) |
| call_arg | callee: (ram, 0x100110fc, 4) |
| call_arg | callee: (ram, 0x10011100, 4) |
| call_arg | callee: (ram, 0x148eb36, 8) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| call_arg | callee: (ram, 0x10011164, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___crtGetEnvironmentStringsA["___crtGetEnvironmentStringsA"]
    __CRT_INIT_12_caller["__CRT_INIT@12"]
    __CRT_INIT_12_caller --> ___crtGetEnvironmentStringsA
    None_callee[""]
    ___crtGetEnvironmentStringsA --->|"indirect"| None_callee
    None_callee[""]
    ___crtGetEnvironmentStringsA --->|"indirect"| None_callee
    None_callee[""]
    ___crtGetEnvironmentStringsA --->|"indirect"| None_callee
    None_callee[""]
    ___crtGetEnvironmentStringsA --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    ___crtGetEnvironmentStringsA -->|"call"| _malloc_callee
    None_callee[""]
    ___crtGetEnvironmentStringsA --->|"indirect"| None_callee
    _free_callee["_free"]
    ___crtGetEnvironmentStringsA -->|"call"| _free_callee
    None_callee[""]
    ___crtGetEnvironmentStringsA --->|"indirect"| None_callee
    None_callee[""]
    ___crtGetEnvironmentStringsA --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    ___crtGetEnvironmentStringsA -->|"call"| _malloc_callee
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    ___crtGetEnvironmentStringsA -->|"call"| FUN_0148e1bc_callee
    None_callee[""]
    ___crtGetEnvironmentStringsA --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__CRT_INIT@12` | `—` | `0x148f3e9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110f8, 4)` | `—` | `(ram, 0x100110f8, 4)` | `0x14917da` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x14917ee` | Yes | No |  |
| `(unique, 0x1000015f, 4)` | `—` | `(unique, 0x1000015f, 4)` | `0x1491810` | Yes | No |  |
| `(ram, 0x10011050, 4)` | `—` | `(ram, 0x10011050, 4)` | `0x1491844` | Yes | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x149184d` | No | No |  |
| `(unique, 0x1000015b, 4)` | `—` | `(unique, 0x1000015b, 4)` | `0x1491866` | Yes | No |  |
| `_free` | `—` | `0x148eb48` | `0x1491870` | No | No |  |
| `(ram, 0x100110fc, 4)` | `—` | `(ram, 0x100110fc, 4)` | `0x149187f` | Yes | No |  |
| `(ram, 0x10011100, 4)` | `—` | `(ram, 0x10011100, 4)` | `0x1491895` | Yes | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x14918b5` | No | No |  |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x14918c8` | No | No |  |
| `(ram, 0x10011164, 4)` | `—` | `(ram, 0x10011164, 4)` | `0x14918d1` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f475` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
