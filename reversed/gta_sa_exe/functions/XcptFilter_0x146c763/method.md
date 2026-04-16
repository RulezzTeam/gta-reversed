# Function: `__XcptFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146c763` |
| **Signature** | `int __XcptFilter(ulong _ExceptionNum, _EXCEPTION_POINTERS * _ExceptionPtr)` |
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
 __XcptFilter

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _ExceptionNum | ulong | stack[4] |
| 1 | _ExceptionPtr | _EXCEPTION_POINTERS * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x146c763\n0x146c774"]
    BB1["Block 1\n0x146c775\n0x146c777"]
    BB2["Block 2\n0x146c779\n0x146c788"]
    BB3["Block 3\n0x146c78a\n0x146c796"]
    BB4["Block 4\n0x146c798\n0x146c79a"]
    BB5["Block 5\n0x146c79c\n0x146c79c"]
    BB6["Block 6\n0x146c79e\n0x146c7a0"]
    BB7["Block 7\n0x146c7a6\n0x146c7ab"]
    BB8["Block 8\n0x146c8c7\n0x146c8ca"]
    BB9["Block 9\n0x146c7b1\n0x146c7b4"]
    BB10["Block 10\n0x146c7c2\n0x146c7c5"]
    BB11["Block 11\n0x146c7cb\n0x146c7e1"]
    BB12["Block 12\n0x146c8b2\n0x146c8b7"]
    BB13["Block 13\n0x146c7e7\n0x146c802"]
    BB14["Block 14\n0x146c804\n0x146c80b"]
    BB15["Block 15\n0x146c80d\n0x146c81b"]
    BB16["Block 16\n0x146c829\n0x146c82f"]
    BB17["Block 17\n0x146c83d\n0x146c843"]
    BB18["Block 18\n0x146c851\n0x146c857"]
    BB19["Block 19\n0x146c865\n0x146c86b"]
    BB20["Block 20\n0x146c879\n0x146c87f"]
    BB21["Block 21\n0x146c88d\n0x146c893"]
    BB22["Block 22\n0x146c895\n0x146c895"]
    BB23["Block 23\n0x146c881\n0x146c88b"]
    BB24["Block 24\n0x146c86d\n0x146c877"]
    BB25["Block 25\n0x146c859\n0x146c863"]
    BB26["Block 26\n0x146c845\n0x146c84f"]
    BB27["Block 27\n0x146c831\n0x146c83b"]
    BB28["Block 28\n0x146c81d\n0x146c827"]
    BB29["Block 29\n0x146c89f\n0x146c8b0"]
    BB30["Block 30\n0x146c8c2\n0x146c8c5"]
    BB31["Block 31\n0x146c7b6\n0x146c7bd"]
    BB32["Block 32\n0x146c8d0\n0x146c8d3"]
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
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB32
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB31
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB30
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
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146c763 | 0x146c774 | 0 | 1 |
| 1 | 0x146c775 | 0x146c777 | 2 | 2 |
| 2 | 0x146c779 | 0x146c788 | 1 | 2 |
| 3 | 0x146c78a | 0x146c796 | 2 | 2 |
| 4 | 0x146c798 | 0x146c79a | 1 | 2 |
| 5 | 0x146c79c | 0x146c79c | 2 | 1 |
| 6 | 0x146c79e | 0x146c7a0 | 2 | 2 |
| 7 | 0x146c7a6 | 0x146c7ab | 1 | 2 |
| 8 | 0x146c8c7 | 0x146c8ca | 2 | 1 |
| 9 | 0x146c7b1 | 0x146c7b4 | 1 | 2 |
| 10 | 0x146c7c2 | 0x146c7c5 | 1 | 2 |
| 11 | 0x146c7cb | 0x146c7e1 | 1 | 2 |
| 12 | 0x146c8b2 | 0x146c8b7 | 1 | 1 |
| 13 | 0x146c7e7 | 0x146c802 | 1 | 1 |
| 14 | 0x146c804 | 0x146c80b | 2 | 2 |
| 15 | 0x146c80d | 0x146c81b | 1 | 2 |
| 16 | 0x146c829 | 0x146c82f | 1 | 2 |
| 17 | 0x146c83d | 0x146c843 | 1 | 2 |
| 18 | 0x146c851 | 0x146c857 | 1 | 2 |
| 19 | 0x146c865 | 0x146c86b | 1 | 2 |
| 20 | 0x146c879 | 0x146c87f | 1 | 2 |
| 21 | 0x146c88d | 0x146c893 | 1 | 2 |
| 22 | 0x146c895 | 0x146c895 | 1 | 1 |
| 23 | 0x146c881 | 0x146c88b | 1 | 1 |
| 24 | 0x146c86d | 0x146c877 | 1 | 1 |
| 25 | 0x146c859 | 0x146c863 | 1 | 1 |
| 26 | 0x146c845 | 0x146c84f | 1 | 1 |
| 27 | 0x146c831 | 0x146c83b | 1 | 1 |
| 28 | 0x146c81d | 0x146c827 | 1 | 1 |
| 29 | 0x146c89f | 0x146c8b0 | 8 | 1 |
| 30 | 0x146c8c2 | 0x146c8c5 | 3 | 1 |
| 31 | 0x146c7b6 | 0x146c7bd | 1 | 1 |
| 32 | 0x146c8d0 | 0x146c8d3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_ExceptionNum` | param | 1 |
| `_ExceptionPtr` | param | 1 |
| `iVar4` | local | 4 |
| `pcVar1` | local | 1 |
| `puVar5` | local | 6 |
| `puVar6` | local | 3 |
| `puVar7` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _ExceptionNum | ulong |
| parameter | _ExceptionPtr | _EXCEPTION_POINTERS * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x86880c04, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __XcptFilter["__XcptFilter"]
    None_callee[""]
    __XcptFilter --->|"indirect"| None_callee
    None_callee[""]
    __XcptFilter --->|"indirect"| None_callee
    None_callee[""]
    __XcptFilter --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x146c8a7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x146c8b7` | Yes | No |  |
| `(const, 0x86880c04, 4)` | `—` | `(const, 0x86880c04, 4)` | `0x146c8ca` | Yes | No |  |
