# Function: `__XcptFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b2f99` |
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

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x14b2f99\n0x14b2faa"]
    BB1["Block 1\n0x14b2fab\n0x14b2fad"]
    BB2["Block 2\n0x14b2faf\n0x14b2fbe"]
    BB3["Block 3\n0x14b2fc0\n0x14b2fcc"]
    BB4["Block 4\n0x14b2fce\n0x14b2fd0"]
    BB5["Block 5\n0x14b2fd2\n0x14b2fd2"]
    BB6["Block 6\n0x14b2fd4\n0x14b2fd6"]
    BB7["Block 7\n0x14b2fdc\n0x14b2fe1"]
    BB8["Block 8\n0x14b30fd\n0x14b3100"]
    BB9["Block 9\n0x14b2fe7\n0x14b2fea"]
    BB10["Block 10\n0x14b2ff8\n0x14b2ffb"]
    BB11["Block 11\n0x14b3001\n0x14b3017"]
    BB12["Block 12\n0x14b30e8\n0x14b30ed"]
    BB13["Block 13\n0x14b301d\n0x14b3051"]
    BB14["Block 14\n0x14b305f\n0x14b3065"]
    BB15["Block 15\n0x14b3073\n0x14b3079"]
    BB16["Block 16\n0x14b3087\n0x14b308d"]
    BB17["Block 17\n0x14b309b\n0x14b30a1"]
    BB18["Block 18\n0x14b30af\n0x14b30b5"]
    BB19["Block 19\n0x14b30c3\n0x14b30c9"]
    BB20["Block 20\n0x14b30cb\n0x14b30cb"]
    BB21["Block 21\n0x14b30b7\n0x14b30c1"]
    BB22["Block 22\n0x14b30a3\n0x14b30ad"]
    BB23["Block 23\n0x14b308f\n0x14b3099"]
    BB24["Block 24\n0x14b307b\n0x14b3085"]
    BB25["Block 25\n0x14b3067\n0x14b3071"]
    BB26["Block 26\n0x14b3053\n0x14b305d"]
    BB27["Block 27\n0x14b30d5\n0x14b30e6"]
    BB28["Block 28\n0x14b30f8\n0x14b30fb"]
    BB29["Block 29\n0x14b2fec\n0x14b2ff3"]
    BB30["Block 30\n0x14b3106\n0x14b3109"]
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
    BB8 -->|"fallthrough"| BB30
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB29
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB28
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB26
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB25
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB24
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b2f99 | 0x14b2faa | 0 | 1 |
| 1 | 0x14b2fab | 0x14b2fad | 2 | 2 |
| 2 | 0x14b2faf | 0x14b2fbe | 1 | 2 |
| 3 | 0x14b2fc0 | 0x14b2fcc | 2 | 2 |
| 4 | 0x14b2fce | 0x14b2fd0 | 1 | 2 |
| 5 | 0x14b2fd2 | 0x14b2fd2 | 2 | 1 |
| 6 | 0x14b2fd4 | 0x14b2fd6 | 2 | 2 |
| 7 | 0x14b2fdc | 0x14b2fe1 | 1 | 2 |
| 8 | 0x14b30fd | 0x14b3100 | 2 | 1 |
| 9 | 0x14b2fe7 | 0x14b2fea | 1 | 2 |
| 10 | 0x14b2ff8 | 0x14b2ffb | 1 | 2 |
| 11 | 0x14b3001 | 0x14b3017 | 1 | 2 |
| 12 | 0x14b30e8 | 0x14b30ed | 1 | 1 |
| 13 | 0x14b301d | 0x14b3051 | 1 | 2 |
| 14 | 0x14b305f | 0x14b3065 | 1 | 2 |
| 15 | 0x14b3073 | 0x14b3079 | 1 | 2 |
| 16 | 0x14b3087 | 0x14b308d | 1 | 2 |
| 17 | 0x14b309b | 0x14b30a1 | 1 | 2 |
| 18 | 0x14b30af | 0x14b30b5 | 1 | 2 |
| 19 | 0x14b30c3 | 0x14b30c9 | 1 | 2 |
| 20 | 0x14b30cb | 0x14b30cb | 1 | 1 |
| 21 | 0x14b30b7 | 0x14b30c1 | 1 | 1 |
| 22 | 0x14b30a3 | 0x14b30ad | 1 | 1 |
| 23 | 0x14b308f | 0x14b3099 | 1 | 1 |
| 24 | 0x14b307b | 0x14b3085 | 1 | 1 |
| 25 | 0x14b3067 | 0x14b3071 | 1 | 1 |
| 26 | 0x14b3053 | 0x14b305d | 1 | 1 |
| 27 | 0x14b30d5 | 0x14b30e6 | 8 | 1 |
| 28 | 0x14b30f8 | 0x14b30fb | 3 | 1 |
| 29 | 0x14b2fec | 0x14b2ff3 | 1 | 1 |
| 30 | 0x14b3106 | 0x14b3109 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_ExceptionNum` | param | 1 |
| `_ExceptionPtr` | param | 1 |
| `iVar4` | local | 4 |
| `pcVar1` | local | 1 |
| `puVar5` | local | 6 |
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
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x90909090, 4) |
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
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14b30dd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14b30ed` | Yes | No |  |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x14b3100` | Yes | No |  |
