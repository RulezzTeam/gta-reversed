# Function: `FUN_0068a1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68a1d0` |
| **Signature** | `undefined FUN_0068a1d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x68a1d0\n0x68a208"]
    BB1["Block 1\n0x68a2fe\n0x68a317"]
    BB2["Block 2\n0x68a319\n0x68a32e"]
    BB3["Block 3\n0x68a334\n0x68a344"]
    BB4["Block 4\n0x68a34a\n0x68a358"]
    BB5["Block 5\n0x68a35a\n0x68a368"]
    BB6["Block 6\n0x68a36e\n0x68a39a"]
    BB7["Block 7\n0x68a8be\n0x68a8c3"]
    BB8["Block 8\n0x68a8be\n0x68a8c3"]
    BB9["Block 9\n0x68a8be\n0x68a8c3"]
    BB10["Block 10\n0x68a43a\n0x68a4ca"]
    BB11["Block 11\n0x68a39d\n0x68a41c"]
    BB12["Block 12\n0x68a422\n0x68a435"]
    BB13["Block 13\n0x68a20f\n0x68a241"]
    BB14["Block 14\n0x68a259\n0x68a259"]
    BB15["Block 15\n0x68a243\n0x68a257"]
    BB16["Block 16\n0x68a25d\n0x68a260"]
    BB17["Block 17\n0x68a262\n0x68a26d"]
    BB18["Block 18\n0x68a270\n0x68a27d"]
    BB19["Block 19\n0x68a27f\n0x68a281"]
    BB20["Block 20\n0x68a287\n0x68a2f9"]
    BB21["Block 21\n0x68a4d0\n0x68a4d6"]
    BB22["Block 22\n0x68a4d8\n0x68a56b"]
    BB23["Block 23\n0x68a56d\n0x68a56d"]
    BB24["Block 24\n0x68a570\n0x68a589"]
    BB25["Block 25\n0x68a590\n0x68a590"]
    BB26["Block 26\n0x68a58b\n0x68a58e"]
    BB27["Block 27\n0x68a593\n0x68a5b4"]
    BB28["Block 28\n0x68a5ba\n0x68a5bf"]
    BB29["Block 29\n0x68a5c1\n0x68a5cf"]
    BB30["Block 30\n0x68a5d1\n0x68a5d9"]
    BB31["Block 31\n0x68a5db\n0x68a5db"]
    BB32["Block 32\n0x68a5de\n0x68a5f0"]
    BB33["Block 33\n0x68a5f2\n0x68a600"]
    BB34["Block 34\n0x68a637\n0x68a648"]
    BB35["Block 35\n0x68a6f5\n0x68a6f7"]
    BB36["Block 36\n0x68a6f9\n0x68a6f9"]
    BB37["Block 37\n0x68a6fc\n0x68a70e"]
    BB38["Block 38\n0x68a7a9\n0x68a7b7"]
    BB39["Block 39\n0x68a7bd\n0x68a7c9"]
    BB40["Block 40\n0x68a714\n0x68a730"]
    BB41["Block 41\n0x68a732\n0x68a73b"]
    BB42["Block 42\n0x68a73e\n0x68a74a"]
    BB43["Block 43\n0x68a74c\n0x68a76c"]
    BB44["Block 44\n0x68a76f\n0x68a7a4"]
    BB45["Block 45\n0x68a64e\n0x68a653"]
    BB46["Block 46\n0x68a655\n0x68a655"]
    BB47["Block 47\n0x68a658\n0x68a66c"]
    BB48["Block 48\n0x68a6aa\n0x68a6b8"]
    BB49["Block 49\n0x68a6da\n0x68a6da"]
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB22
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB45
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68a1d0 | 0x68a208 | 0 | 5 |
| 1 | 0x68a2fe | 0x68a317 | 1 | 2 |
| 2 | 0x68a319 | 0x68a32e | 1 | 2 |
| 3 | 0x68a334 | 0x68a344 | 2 | 2 |
| 4 | 0x68a34a | 0x68a358 | 1 | 2 |
| 5 | 0x68a35a | 0x68a368 | 1 | 2 |
| 6 | 0x68a36e | 0x68a39a | 2 | 0 |
| 7 | 0x68a8be | 0x68a8c3 | 1 | 0 |
| 8 | 0x68a8be | 0x68a8c3 | 1 | 0 |
| 9 | 0x68a8be | 0x68a8c3 | 1 | 0 |
| 10 | 0x68a43a | 0x68a4ca | 1 | 1 |
| 11 | 0x68a39d | 0x68a41c | 1 | 2 |
| 12 | 0x68a422 | 0x68a435 | 1 | 1 |
| 13 | 0x68a20f | 0x68a241 | 1 | 2 |
| 14 | 0x68a259 | 0x68a259 | 1 | 1 |
| 15 | 0x68a243 | 0x68a257 | 1 | 1 |
| 16 | 0x68a25d | 0x68a260 | 2 | 2 |
| 17 | 0x68a262 | 0x68a26d | 1 | 1 |
| 18 | 0x68a270 | 0x68a27d | 2 | 2 |
| 19 | 0x68a27f | 0x68a281 | 1 | 1 |
| 20 | 0x68a287 | 0x68a2f9 | 2 | 1 |
| 21 | 0x68a4d0 | 0x68a4d6 | 2 | 1 |
| 22 | 0x68a4d8 | 0x68a56b | 4 | 2 |
| 23 | 0x68a56d | 0x68a56d | 1 | 1 |
| 24 | 0x68a570 | 0x68a589 | 2 | 2 |
| 25 | 0x68a590 | 0x68a590 | 1 | 1 |
| 26 | 0x68a58b | 0x68a58e | 1 | 1 |
| 27 | 0x68a593 | 0x68a5b4 | 2 | 2 |
| 28 | 0x68a5ba | 0x68a5bf | 1 | 2 |
| 29 | 0x68a5c1 | 0x68a5cf | 1 | 2 |
| 30 | 0x68a5d1 | 0x68a5d9 | 1 | 2 |
| 31 | 0x68a5db | 0x68a5db | 1 | 1 |
| 32 | 0x68a5de | 0x68a5f0 | 2 | 2 |
| 33 | 0x68a5f2 | 0x68a600 | 1 | 2 |
| 34 | 0x68a637 | 0x68a648 | 2 | 2 |
| 35 | 0x68a6f5 | 0x68a6f7 | 1 | 2 |
| 36 | 0x68a6f9 | 0x68a6f9 | 1 | 1 |
| 37 | 0x68a6fc | 0x68a70e | 2 | 2 |
| 38 | 0x68a7a9 | 0x68a7b7 | 1 | 2 |
| 39 | 0x68a7bd | 0x68a7c9 | 1 | 1 |
| 40 | 0x68a714 | 0x68a730 | 1 | 2 |
| 41 | 0x68a732 | 0x68a73b | 1 | 1 |
| 42 | 0x68a73e | 0x68a74a | 2 | 2 |
| 43 | 0x68a74c | 0x68a76c | 1 | 1 |
| 44 | 0x68a76f | 0x68a7a4 | 2 | 1 |
| 45 | 0x68a64e | 0x68a653 | 1 | 2 |
| 46 | 0x68a655 | 0x68a655 | 1 | 1 |
| 47 | 0x68a658 | 0x68a66c | 2 | 2 |
| 48 | 0x68a6aa | 0x68a6b8 | 1 | 2 |
| 49 | 0x68a6da | 0x68a6da | 1 | 1 |
| 50 | 0x68a6ba | 0x68a6d5 | 1 | 1 |
| 51 | 0x68a66e | 0x68a68b | 1 | 2 |
| 52 | 0x68a6e1 | 0x68a6f0 | 2 | 1 |
| 53 | 0x68a68d | 0x68a6a5 | 1 | 1 |
| 54 | 0x68a602 | 0x68a602 | 1 | 1 |
| 55 | 0x68a608 | 0x68a608 | 2 | 1 |
| 56 | 0x68a60f | 0x68a61e | 8 | 2 |
| 57 | 0x68a624 | 0x68a629 | 1 | 2 |
| 58 | 0x68a7ce | 0x68a7ce | 1 | 1 |
| 59 | 0x68a62f | 0x68a632 | 1 | 1 |
| 60 | 0x68a7d1 | 0x68a807 | 2 | 2 |
| 61 | 0x68a809 | 0x68a80b | 1 | 1 |
| 62 | 0x68a80f | 0x68a820 | 2 | 2 |
| 63 | 0x68a822 | 0x68a824 | 1 | 1 |
| 64 | 0x68a828 | 0x68a84c | 2 | 2 |
| 65 | 0x68a84e | 0x68a850 | 1 | 1 |
| 66 | 0x68a854 | 0x68a865 | 2 | 2 |
| 67 | 0x68a867 | 0x68a869 | 1 | 1 |
| 68 | 0x68a86d | 0x68a870 | 2 | 1 |
| 69 | 0x68a873 | 0x68a87b | 3 | 2 |
| 70 | 0x68a87d | 0x68a87d | 1 | 1 |
| 71 | 0x68a880 | 0x68a88e | 2 | 2 |
| 72 | 0x68a890 | 0x68a895 | 1 | 2 |
| 73 | 0x68a897 | 0x68a897 | 1 | 1 |
| 74 | 0x68a89a | 0x68a8b1 | 2 | 2 |
| 75 | 0x68a8b3 | 0x68a8b5 | 1 | 1 |
| 76 | 0x68a8bb | 0x68a8bb | 2 | 1 |
| 77 | 0x68a8be | 0x68a8c3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 1 |
| `fStack_1c` | local | 5 |
| `fStack_20` | local | 6 |
| `fStack_24` | local | 6 |
| `fStack_2c` | local | 11 |
| `fVar10` | local | 7 |
| `fVar11` | local | 2 |
| `fVar3` | local | 29 |
| `fVar4` | local | 5 |
| `fVar5` | local | 1 |
| `iVar7` | local | 3 |
| `iVar8` | local | 26 |
| `in_ECX` | local | 1 |
| `param_1` | param | 18 |
| `pfVar2` | local | 4 |
| `pfVar9` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4abba0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x404330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0068a1d0["FUN_0068a1d0"]
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0068a1d0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0068a1d0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0068a1d0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0068a1d0 -->|"call"| FUN_004d68b0_callee
    FUN_004abba0_callee["FUN_004abba0"]
    FUN_0068a1d0 -->|"call"| FUN_004abba0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0068a1d0 -->|"call"| FUN_004d68b0_callee
    None_callee[""]
    FUN_0068a1d0 -->|"call"| None_callee
    None_callee[""]
    FUN_0068a1d0 -->|"call"| None_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_0068a1d0 -->|"call"| FUN_00822130_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_0068a1d0 -->|"call"| FUN_006eb690_callee
    None_callee[""]
    FUN_0068a1d0 -->|"call"| None_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_0068a1d0 -->|"call"| FUN_00404330_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a219` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a229` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a30b` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a322` | No | No |  |
| `FUN_004abba0` | `—` | `0x4abba0` | `0x68a390` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x68a412` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x68a472` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x68a4ba` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x68a4e4` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x68a5aa` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x68a658` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x68a764` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68b4ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
