# Function: `__ioinit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146b595` |
| **Signature** | `int __ioinit(void)` |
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
 __ioinit

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x146b595\n0x146b5a5"]
    BB1["Block 1\n0x146b5af\n0x146b5c4"]
    BB2["Block 2\n0x146b5e0\n0x146b5e2"]
    BB3["Block 3\n0x146b5c6\n0x146b5da"]
    BB4["Block 4\n0x146b5e4\n0x146b5f8"]
    BB5["Block 5\n0x146b5fe\n0x146b604"]
    BB6["Block 6\n0x146b60a\n0x146b61a"]
    BB7["Block 7\n0x146b61c\n0x146b61c"]
    BB8["Block 8\n0x146b61e\n0x146b624"]
    BB9["Block 9\n0x146b626\n0x146b626"]
    BB10["Block 10\n0x146b62b\n0x146b638"]
    BB11["Block 11\n0x146b63a\n0x146b649"]
    BB12["Block 12\n0x146b661\n0x146b663"]
    BB13["Block 13\n0x146b64b\n0x146b65b"]
    BB14["Block 14\n0x146b665\n0x146b66e"]
    BB15["Block 15\n0x146b678\n0x146b67c"]
    BB16["Block 16\n0x146b67e\n0x146b683"]
    BB17["Block 17\n0x146b685\n0x146b68b"]
    BB18["Block 18\n0x146b68d\n0x146b690"]
    BB19["Block 19\n0x146b692\n0x146b69b"]
    BB20["Block 20\n0x146b69d\n0x146b6b8"]
    BB21["Block 21\n0x146b6bb\n0x146b6c2"]
    BB22["Block 22\n0x146b6c5\n0x146b6c5"]
    BB23["Block 23\n0x146b6c7\n0x146b6d2"]
    BB24["Block 24\n0x146b721\n0x146b721"]
    BB25["Block 25\n0x146b6d4\n0x146b6da"]
    BB26["Block 26\n0x146b6e1\n0x146b6e8"]
    BB27["Block 27\n0x146b6dc\n0x146b6df"]
    BB28["Block 28\n0x146b6eb\n0x146b6f7"]
    BB29["Block 29\n0x146b6f9\n0x146b702"]
    BB30["Block 30\n0x146b704\n0x146b70e"]
    BB31["Block 31\n0x146b716\n0x146b719"]
    BB32["Block 32\n0x146b71b\n0x146b71f"]
    BB33["Block 33\n0x146b710\n0x146b714"]
    BB34["Block 34\n0x146b725\n0x146b729"]
    BB35["Block 35\n0x146b72b\n0x146b73b"]
    BB36["Block 36\n0x146b5a7\n0x146b5aa"]
    BB37["Block 37\n0x146b73c\n0x146b73f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB36
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB12
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB16
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB23
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146b595 | 0x146b5a5 | 0 | 2 |
| 1 | 0x146b5af | 0x146b5c4 | 1 | 1 |
| 2 | 0x146b5e0 | 0x146b5e2 | 2 | 2 |
| 3 | 0x146b5c6 | 0x146b5da | 1 | 1 |
| 4 | 0x146b5e4 | 0x146b5f8 | 1 | 2 |
| 5 | 0x146b5fe | 0x146b604 | 1 | 2 |
| 6 | 0x146b60a | 0x146b61a | 1 | 2 |
| 7 | 0x146b61c | 0x146b61c | 1 | 1 |
| 8 | 0x146b61e | 0x146b624 | 2 | 2 |
| 9 | 0x146b626 | 0x146b626 | 1 | 1 |
| 10 | 0x146b62b | 0x146b638 | 2 | 2 |
| 11 | 0x146b63a | 0x146b649 | 1 | 1 |
| 12 | 0x146b661 | 0x146b663 | 2 | 2 |
| 13 | 0x146b64b | 0x146b65b | 1 | 1 |
| 14 | 0x146b665 | 0x146b66e | 1 | 2 |
| 15 | 0x146b678 | 0x146b67c | 3 | 2 |
| 16 | 0x146b67e | 0x146b683 | 2 | 2 |
| 17 | 0x146b685 | 0x146b68b | 1 | 2 |
| 18 | 0x146b68d | 0x146b690 | 1 | 2 |
| 19 | 0x146b692 | 0x146b69b | 1 | 2 |
| 20 | 0x146b69d | 0x146b6b8 | 2 | 1 |
| 21 | 0x146b6bb | 0x146b6c2 | 4 | 2 |
| 22 | 0x146b6c5 | 0x146b6c5 | 4 | 1 |
| 23 | 0x146b6c7 | 0x146b6d2 | 2 | 2 |
| 24 | 0x146b721 | 0x146b721 | 1 | 1 |
| 25 | 0x146b6d4 | 0x146b6da | 1 | 2 |
| 26 | 0x146b6e1 | 0x146b6e8 | 1 | 1 |
| 27 | 0x146b6dc | 0x146b6df | 1 | 1 |
| 28 | 0x146b6eb | 0x146b6f7 | 2 | 2 |
| 29 | 0x146b6f9 | 0x146b702 | 1 | 2 |
| 30 | 0x146b704 | 0x146b70e | 1 | 2 |
| 31 | 0x146b716 | 0x146b719 | 1 | 2 |
| 32 | 0x146b71b | 0x146b71f | 1 | 1 |
| 33 | 0x146b710 | 0x146b714 | 3 | 1 |
| 34 | 0x146b725 | 0x146b729 | 4 | 2 |
| 35 | 0x146b72b | 0x146b73b | 1 | 1 |
| 36 | 0x146b5a7 | 0x146b5aa | 1 | 1 |
| 37 | 0x146b73c | 0x146b73f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 10 |
| `iVar6` | local | 8 |
| `pbVar7` | local | 3 |
| `pbVar8` | local | 3 |
| `piStack_14` | local | 3 |
| `piVar1` | local | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 7 |
| `puVar5` | local | 3 |
| `sStack_16` | local | 3 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000120, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x841c2444, 4) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000130, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x4688180c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000154, 4) |
| global_write | addr: (unique, 0x10000164, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (const, 0x4688180c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000174, 4) |
| global_write | addr: (unique, 0x1000016c, 4) |
| global_write | addr: (unique, 0x10000160, 4) |
| call_arg | callee: (const, 0x3ac, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ioinit["__ioinit"]
    _malloc_callee["_malloc"]
    __ioinit -->|"call"| _malloc_callee
    None_callee[""]
    __ioinit --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    __ioinit -->|"call"| _malloc_callee
    None_callee[""]
    __ioinit --->|"indirect"| None_callee
    None_callee[""]
    __ioinit --->|"indirect"| None_callee
    None_callee[""]
    __ioinit --->|"indirect"| None_callee
    None_callee[""]
    __ioinit --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x1469bb8` | `0x146b59d` | No | No |  |
| `(const, 0x841c2444, 4)` | `—` | `(const, 0x841c2444, 4)` | `0x146b5ec` | Yes | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x146b630` | No | No |  |
| `(const, 0x4688180c, 4)` | `—` | `(const, 0x4688180c, 4)` | `0x146b693` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146b6ec` | Yes | No |  |
| `(const, 0x4688180c, 4)` | `—` | `(const, 0x4688180c, 4)` | `0x146b6fa` | Yes | No |  |
| `(const, 0x3ac, 4)` | `—` | `(const, 0x3ac, 4)` | `0x146b731` | Yes | No |  |
