# Function: `__XcptFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115ff34` |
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

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x115ff34\n0x115ff45"]
    BB1["Block 1\n0x115ff46\n0x115ff48"]
    BB2["Block 2\n0x115ff4a\n0x115ff59"]
    BB3["Block 3\n0x115ff5b\n0x115ff67"]
    BB4["Block 4\n0x115ff69\n0x115ff6b"]
    BB5["Block 5\n0x115ff6d\n0x115ff6d"]
    BB6["Block 6\n0x115ff6f\n0x115ff71"]
    BB7["Block 7\n0x115ff77\n0x115ff7c"]
    BB8["Block 8\n0x1160098\n0x116009b"]
    BB9["Block 9\n0x115ff82\n0x115ff85"]
    BB10["Block 10\n0x115ff93\n0x115ff96"]
    BB11["Block 11\n0x115ff9c\n0x115ffb2"]
    BB12["Block 12\n0x1160083\n0x1160088"]
    BB13["Block 13\n0x115ffb8\n0x115ffc7"]
    BB14["Block 14\n0x115ffc9\n0x115ffd3"]
    BB15["Block 15\n0x115ffd5\n0x115ffdc"]
    BB16["Block 16\n0x115ffde\n0x115ffec"]
    BB17["Block 17\n0x115fffa\n0x1160000"]
    BB18["Block 18\n0x116000e\n0x1160014"]
    BB19["Block 19\n0x1160022\n0x1160028"]
    BB20["Block 20\n0x1160036\n0x116003c"]
    BB21["Block 21\n0x116004a\n0x1160050"]
    BB22["Block 22\n0x116005e\n0x1160064"]
    BB23["Block 23\n0x1160066\n0x1160066"]
    BB24["Block 24\n0x1160052\n0x116005c"]
    BB25["Block 25\n0x116003e\n0x1160048"]
    BB26["Block 26\n0x116002a\n0x1160034"]
    BB27["Block 27\n0x1160016\n0x1160020"]
    BB28["Block 28\n0x1160002\n0x116000c"]
    BB29["Block 29\n0x115ffee\n0x115fff8"]
    BB30["Block 30\n0x1160070\n0x1160081"]
    BB31["Block 31\n0x1160093\n0x1160096"]
    BB32["Block 32\n0x115ff87\n0x115ff8e"]
    BB33["Block 33\n0x11600a1\n0x11600a4"]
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
    BB8 -->|"fallthrough"| BB33
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB32
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB31
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB29
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115ff34 | 0x115ff45 | 0 | 1 |
| 1 | 0x115ff46 | 0x115ff48 | 2 | 2 |
| 2 | 0x115ff4a | 0x115ff59 | 1 | 2 |
| 3 | 0x115ff5b | 0x115ff67 | 2 | 2 |
| 4 | 0x115ff69 | 0x115ff6b | 1 | 2 |
| 5 | 0x115ff6d | 0x115ff6d | 2 | 1 |
| 6 | 0x115ff6f | 0x115ff71 | 2 | 2 |
| 7 | 0x115ff77 | 0x115ff7c | 1 | 2 |
| 8 | 0x1160098 | 0x116009b | 2 | 1 |
| 9 | 0x115ff82 | 0x115ff85 | 1 | 2 |
| 10 | 0x115ff93 | 0x115ff96 | 1 | 2 |
| 11 | 0x115ff9c | 0x115ffb2 | 1 | 2 |
| 12 | 0x1160083 | 0x1160088 | 1 | 1 |
| 13 | 0x115ffb8 | 0x115ffc7 | 1 | 2 |
| 14 | 0x115ffc9 | 0x115ffd3 | 1 | 1 |
| 15 | 0x115ffd5 | 0x115ffdc | 2 | 2 |
| 16 | 0x115ffde | 0x115ffec | 2 | 2 |
| 17 | 0x115fffa | 0x1160000 | 1 | 2 |
| 18 | 0x116000e | 0x1160014 | 1 | 2 |
| 19 | 0x1160022 | 0x1160028 | 1 | 2 |
| 20 | 0x1160036 | 0x116003c | 1 | 2 |
| 21 | 0x116004a | 0x1160050 | 1 | 2 |
| 22 | 0x116005e | 0x1160064 | 1 | 2 |
| 23 | 0x1160066 | 0x1160066 | 1 | 1 |
| 24 | 0x1160052 | 0x116005c | 1 | 1 |
| 25 | 0x116003e | 0x1160048 | 1 | 1 |
| 26 | 0x116002a | 0x1160034 | 1 | 1 |
| 27 | 0x1160016 | 0x1160020 | 1 | 1 |
| 28 | 0x1160002 | 0x116000c | 1 | 1 |
| 29 | 0x115ffee | 0x115fff8 | 1 | 1 |
| 30 | 0x1160070 | 0x1160081 | 8 | 1 |
| 31 | 0x1160093 | 0x1160096 | 3 | 1 |
| 32 | 0x115ff87 | 0x115ff8e | 1 | 1 |
| 33 | 0x11600a1 | 0x11600a4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_ExceptionNum` | param | 1 |
| `_ExceptionPtr` | param | 1 |
| `iVar5` | local | 7 |
| `pcVar1` | local | 1 |
| `puVar6` | local | 6 |
| `puVar7` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1557756, 4) |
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
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1160078` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1160088` | Yes | No |  |
| `(ram, 0x1557756, 4)` | `—` | `(ram, 0x1557756, 4)` | `0x116009b` | Yes | No |  |
