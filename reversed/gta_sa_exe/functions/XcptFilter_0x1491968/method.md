# Function: `__XcptFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1491968` |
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

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x1491968\n0x1491979"]
    BB1["Block 1\n0x149197a\n0x149197c"]
    BB2["Block 2\n0x149197e\n0x149198d"]
    BB3["Block 3\n0x149198f\n0x149199b"]
    BB4["Block 4\n0x149199d\n0x149199f"]
    BB5["Block 5\n0x14919a1\n0x14919a1"]
    BB6["Block 6\n0x14919a3\n0x14919a5"]
    BB7["Block 7\n0x14919ab\n0x14919b0"]
    BB8["Block 8\n0x1491acc\n0x1491acf"]
    BB9["Block 9\n0x14919b6\n0x14919b9"]
    BB10["Block 10\n0x14919c7\n0x14919ca"]
    BB11["Block 11\n0x14919d0\n0x14919e6"]
    BB12["Block 12\n0x1491ab7\n0x1491abc"]
    BB13["Block 13\n0x14919ec\n0x14919fb"]
    BB14["Block 14\n0x14919fd\n0x1491a07"]
    BB15["Block 15\n0x1491a09\n0x1491a10"]
    BB16["Block 16\n0x1491a12\n0x1491a20"]
    BB17["Block 17\n0x1491a2e\n0x1491a34"]
    BB18["Block 18\n0x1491a42\n0x1491a48"]
    BB19["Block 19\n0x1491a56\n0x1491a5c"]
    BB20["Block 20\n0x1491a6a\n0x1491a70"]
    BB21["Block 21\n0x1491a7e\n0x1491a84"]
    BB22["Block 22\n0x1491a92\n0x1491a98"]
    BB23["Block 23\n0x1491a9a\n0x1491a9a"]
    BB24["Block 24\n0x1491a86\n0x1491a90"]
    BB25["Block 25\n0x1491a72\n0x1491a7c"]
    BB26["Block 26\n0x1491a5e\n0x1491a68"]
    BB27["Block 27\n0x1491a4a\n0x1491a54"]
    BB28["Block 28\n0x1491a36\n0x1491a40"]
    BB29["Block 29\n0x1491a22\n0x1491a2c"]
    BB30["Block 30\n0x1491aa4\n0x1491ab5"]
    BB31["Block 31\n0x1491ac7\n0x1491aca"]
    BB32["Block 32\n0x14919bb\n0x14919c2"]
    BB33["Block 33\n0x1491ad5\n0x1491ad8"]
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
| 0 | 0x1491968 | 0x1491979 | 0 | 1 |
| 1 | 0x149197a | 0x149197c | 2 | 2 |
| 2 | 0x149197e | 0x149198d | 1 | 2 |
| 3 | 0x149198f | 0x149199b | 2 | 2 |
| 4 | 0x149199d | 0x149199f | 1 | 2 |
| 5 | 0x14919a1 | 0x14919a1 | 2 | 1 |
| 6 | 0x14919a3 | 0x14919a5 | 2 | 2 |
| 7 | 0x14919ab | 0x14919b0 | 1 | 2 |
| 8 | 0x1491acc | 0x1491acf | 2 | 1 |
| 9 | 0x14919b6 | 0x14919b9 | 1 | 2 |
| 10 | 0x14919c7 | 0x14919ca | 1 | 2 |
| 11 | 0x14919d0 | 0x14919e6 | 1 | 2 |
| 12 | 0x1491ab7 | 0x1491abc | 1 | 1 |
| 13 | 0x14919ec | 0x14919fb | 1 | 2 |
| 14 | 0x14919fd | 0x1491a07 | 1 | 1 |
| 15 | 0x1491a09 | 0x1491a10 | 2 | 2 |
| 16 | 0x1491a12 | 0x1491a20 | 2 | 2 |
| 17 | 0x1491a2e | 0x1491a34 | 1 | 2 |
| 18 | 0x1491a42 | 0x1491a48 | 1 | 2 |
| 19 | 0x1491a56 | 0x1491a5c | 1 | 2 |
| 20 | 0x1491a6a | 0x1491a70 | 1 | 2 |
| 21 | 0x1491a7e | 0x1491a84 | 1 | 2 |
| 22 | 0x1491a92 | 0x1491a98 | 1 | 2 |
| 23 | 0x1491a9a | 0x1491a9a | 1 | 1 |
| 24 | 0x1491a86 | 0x1491a90 | 1 | 1 |
| 25 | 0x1491a72 | 0x1491a7c | 1 | 1 |
| 26 | 0x1491a5e | 0x1491a68 | 1 | 1 |
| 27 | 0x1491a4a | 0x1491a54 | 1 | 1 |
| 28 | 0x1491a36 | 0x1491a40 | 1 | 1 |
| 29 | 0x1491a22 | 0x1491a2c | 1 | 1 |
| 30 | 0x1491aa4 | 0x1491ab5 | 8 | 1 |
| 31 | 0x1491ac7 | 0x1491aca | 3 | 1 |
| 32 | 0x14919bb | 0x14919c2 | 1 | 1 |
| 33 | 0x1491ad5 | 0x1491ad8 | 3 | 0 |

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
| call_arg | callee: (ram, 0x100110f4, 4) |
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
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1491aac` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1491abc` | Yes | No |  |
| `(ram, 0x100110f4, 4)` | `—` | `(ram, 0x100110f4, 4)` | `0x1491acf` | Yes | No |  |
