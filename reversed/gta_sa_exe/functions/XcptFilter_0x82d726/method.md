# Function: `__XcptFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82d726` |
| **Signature** | `int __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)` |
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
 __XcptFilter

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _ExceptionNum | ulong | stack[4] |
| 1 | _ExceptionPtr | _EXCEPTION_POINTERS * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x82d726\n0x82d73f"]
    BB1["Block 1\n0x82d741\n0x82d743"]
    BB2["Block 2\n0x82d745\n0x82d750"]
    BB3["Block 3\n0x82d752\n0x82d75a"]
    BB4["Block 4\n0x82d75c\n0x82d75e"]
    BB5["Block 5\n0x82d760\n0x82d760"]
    BB6["Block 6\n0x82d762\n0x82d764"]
    BB7["Block 7\n0x82d76a\n0x82d772"]
    BB8["Block 8\n0x82d778\n0x82d77b"]
    BB9["Block 9\n0x82d789\n0x82d78c"]
    BB10["Block 10\n0x82d792\n0x82d7a4"]
    BB11["Block 11\n0x82d869\n0x82d86e"]
    BB12["Block 12\n0x82d7aa\n0x82d7b9"]
    BB13["Block 13\n0x82d7bb\n0x82d7be"]
    BB14["Block 14\n0x82d7c1\n0x82d7dd"]
    BB15["Block 15\n0x82d7e2\n0x82d7ed"]
    BB16["Block 16\n0x82d7f8\n0x82d7fe"]
    BB17["Block 17\n0x82d809\n0x82d80f"]
    BB18["Block 18\n0x82d81a\n0x82d820"]
    BB19["Block 19\n0x82d82b\n0x82d831"]
    BB20["Block 20\n0x82d83c\n0x82d842"]
    BB21["Block 21\n0x82d84d\n0x82d853"]
    BB22["Block 22\n0x82d855\n0x82d855"]
    BB23["Block 23\n0x82d844\n0x82d84b"]
    BB24["Block 24\n0x82d833\n0x82d83a"]
    BB25["Block 25\n0x82d822\n0x82d829"]
    BB26["Block 26\n0x82d811\n0x82d818"]
    BB27["Block 27\n0x82d800\n0x82d807"]
    BB28["Block 28\n0x82d7ef\n0x82d7f6"]
    BB29["Block 29\n0x82d85c\n0x82d867"]
    BB30["Block 30\n0x82d870\n0x82d874"]
    BB31["Block 31\n0x82d877\n0x82d87a"]
    BB32["Block 32\n0x82d77d\n0x82d784"]
    BB33["Block 33\n0x82d87c\n0x82d87f"]
    BB34["Block 34\n0x82d885\n0x82d889"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB33
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB33
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB32
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB30
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB28
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB27
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB26
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82d726 | 0x82d73f | 0 | 1 |
| 1 | 0x82d741 | 0x82d743 | 2 | 2 |
| 2 | 0x82d745 | 0x82d750 | 1 | 2 |
| 3 | 0x82d752 | 0x82d75a | 2 | 2 |
| 4 | 0x82d75c | 0x82d75e | 1 | 2 |
| 5 | 0x82d760 | 0x82d760 | 2 | 1 |
| 6 | 0x82d762 | 0x82d764 | 2 | 2 |
| 7 | 0x82d76a | 0x82d772 | 1 | 2 |
| 8 | 0x82d778 | 0x82d77b | 1 | 2 |
| 9 | 0x82d789 | 0x82d78c | 1 | 2 |
| 10 | 0x82d792 | 0x82d7a4 | 1 | 2 |
| 11 | 0x82d869 | 0x82d86e | 1 | 1 |
| 12 | 0x82d7aa | 0x82d7b9 | 1 | 2 |
| 13 | 0x82d7bb | 0x82d7be | 1 | 1 |
| 14 | 0x82d7c1 | 0x82d7dd | 2 | 2 |
| 15 | 0x82d7e2 | 0x82d7ed | 2 | 2 |
| 16 | 0x82d7f8 | 0x82d7fe | 1 | 2 |
| 17 | 0x82d809 | 0x82d80f | 1 | 2 |
| 18 | 0x82d81a | 0x82d820 | 1 | 2 |
| 19 | 0x82d82b | 0x82d831 | 1 | 2 |
| 20 | 0x82d83c | 0x82d842 | 1 | 2 |
| 21 | 0x82d84d | 0x82d853 | 1 | 2 |
| 22 | 0x82d855 | 0x82d855 | 1 | 1 |
| 23 | 0x82d844 | 0x82d84b | 1 | 1 |
| 24 | 0x82d833 | 0x82d83a | 1 | 1 |
| 25 | 0x82d822 | 0x82d829 | 1 | 1 |
| 26 | 0x82d811 | 0x82d818 | 1 | 1 |
| 27 | 0x82d800 | 0x82d807 | 1 | 1 |
| 28 | 0x82d7ef | 0x82d7f6 | 1 | 1 |
| 29 | 0x82d85c | 0x82d867 | 8 | 1 |
| 30 | 0x82d870 | 0x82d874 | 2 | 1 |
| 31 | 0x82d877 | 0x82d87a | 2 | 1 |
| 32 | 0x82d77d | 0x82d784 | 1 | 1 |
| 33 | 0x82d87c | 0x82d87f | 2 | 1 |
| 34 | 0x82d885 | 0x82d889 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_ExceptionNum` | param | 1 |
| `_ExceptionPtr` | param | 1 |
| `iVar7` | local | 7 |
| `iVar8` | local | 3 |
| `p_Var6` | local | 1 |
| `pcVar2` | local | 1 |
| `puVar1` | local | 1 |
| `puVar9` | local | 6 |
| `pvVar3` | local | 1 |
| `pvVar5` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _ExceptionNum | ulong |
| parameter | _ExceptionPtr | _EXCEPTION_POINTERS * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x85819c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __XcptFilter["__XcptFilter"]
    __getptd_callee["__getptd"]
    __XcptFilter -->|"call"| __getptd_callee
    None_callee[""]
    __XcptFilter --->|"indirect"| None_callee
    None_callee[""]
    __XcptFilter --->|"indirect"| None_callee
    None_callee[""]
    __XcptFilter -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x82d72d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x82d861` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x82d86e` | Yes | No |  |
| `0x85819c` | `—` | `0x85819c` | `0x82d87f` | No | No |  |
