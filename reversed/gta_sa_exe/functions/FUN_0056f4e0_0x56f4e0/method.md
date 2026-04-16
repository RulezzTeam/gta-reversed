# Function: `FUN_0056f4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f4e0` |
| **Signature** | `undefined FUN_0056f4e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x56f4e0\n0x56f4f2"]
    BB1["Block 1\n0x56f4f2\n0x56f4f2"]
    BB2["Block 2\n0x56f7c1\n0x56f7c5"]
    BB3["Block 3\n0x56f510\n0x56f524"]
    BB4["Block 4\n0x56f52a\n0x56f52e"]
    BB5["Block 5\n0x56f534\n0x56f53f"]
    BB6["Block 6\n0x56f545\n0x56f54e"]
    BB7["Block 7\n0x56f554\n0x56f556"]
    BB8["Block 8\n0x56f55c\n0x56f55f"]
    BB9["Block 9\n0x56f561\n0x56f56f"]
    BB10["Block 10\n0x56f574\n0x56f585"]
    BB11["Block 11\n0x56f587\n0x56f590"]
    BB12["Block 12\n0x56f596\n0x56f59d"]
    BB13["Block 13\n0x56f5a3\n0x56f5b4"]
    BB14["Block 14\n0x56f5bb\n0x56f5bb"]
    BB15["Block 15\n0x56f5b6\n0x56f5b9"]
    BB16["Block 16\n0x56f5be\n0x56f5ef"]
    BB17["Block 17\n0x56f5f6\n0x56f5f6"]
    BB18["Block 18\n0x56f5f1\n0x56f5f4"]
    BB19["Block 19\n0x56f5f9\n0x56f627"]
    BB20["Block 20\n0x56f629\n0x56f643"]
    BB21["Block 21\n0x56f645\n0x56f64a"]
    BB22["Block 22\n0x56f651\n0x56f651"]
    BB23["Block 23\n0x56f64c\n0x56f64f"]
    BB24["Block 24\n0x56f654\n0x56f66c"]
    BB25["Block 25\n0x56f66e\n0x56f67f"]
    BB26["Block 26\n0x56f681\n0x56f68a"]
    BB27["Block 27\n0x56f690\n0x56f698"]
    BB28["Block 28\n0x56f69a\n0x56f69a"]
    BB29["Block 29\n0x56f69d\n0x56f6a9"]
    BB30["Block 30\n0x56f6ab\n0x56f6b0"]
    BB31["Block 31\n0x56f6b2\n0x56f6b2"]
    BB32["Block 32\n0x56f6b5\n0x56f6c7"]
    BB33["Block 33\n0x56f6c9\n0x56f6d8"]
    BB34["Block 34\n0x56f6de\n0x56f6e5"]
    BB35["Block 35\n0x56f6eb\n0x56f705"]
    BB36["Block 36\n0x56f70b\n0x56f713"]
    BB37["Block 37\n0x56f715\n0x56f715"]
    BB38["Block 38\n0x56f718\n0x56f720"]
    BB39["Block 39\n0x56f722\n0x56f722"]
    BB40["Block 40\n0x56f725\n0x56f757"]
    BB41["Block 41\n0x56f759\n0x56f75e"]
    BB42["Block 42\n0x56f760\n0x56f760"]
    BB43["Block 43\n0x56f763\n0x56f770"]
    BB44["Block 44\n0x56f77c\n0x56f78b"]
    BB45["Block 45\n0x56f772\n0x56f77a"]
    BB46["Block 46\n0x56f78d\n0x56f798"]
    BB47["Block 47\n0x56f79a\n0x56f7af"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB34
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB1
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB1
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB1
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB1
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB1
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB1
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56f4e0 | 0x56f4f2 | 0 | 1 |
| 1 | 0x56f4f2 | 0x56f4f2 | 15 | 2 |
| 2 | 0x56f7c1 | 0x56f7c5 | 1 | 0 |
| 3 | 0x56f510 | 0x56f524 | 1 | 2 |
| 4 | 0x56f52a | 0x56f52e | 1 | 2 |
| 5 | 0x56f534 | 0x56f53f | 1 | 2 |
| 6 | 0x56f545 | 0x56f54e | 1 | 2 |
| 7 | 0x56f554 | 0x56f556 | 1 | 2 |
| 8 | 0x56f55c | 0x56f55f | 1 | 2 |
| 9 | 0x56f561 | 0x56f56f | 1 | 1 |
| 10 | 0x56f574 | 0x56f585 | 2 | 2 |
| 11 | 0x56f587 | 0x56f590 | 1 | 2 |
| 12 | 0x56f596 | 0x56f59d | 1 | 2 |
| 13 | 0x56f5a3 | 0x56f5b4 | 2 | 2 |
| 14 | 0x56f5bb | 0x56f5bb | 1 | 1 |
| 15 | 0x56f5b6 | 0x56f5b9 | 1 | 1 |
| 16 | 0x56f5be | 0x56f5ef | 2 | 2 |
| 17 | 0x56f5f6 | 0x56f5f6 | 1 | 1 |
| 18 | 0x56f5f1 | 0x56f5f4 | 1 | 1 |
| 19 | 0x56f5f9 | 0x56f627 | 2 | 2 |
| 20 | 0x56f629 | 0x56f643 | 1 | 2 |
| 21 | 0x56f645 | 0x56f64a | 1 | 2 |
| 22 | 0x56f651 | 0x56f651 | 1 | 1 |
| 23 | 0x56f64c | 0x56f64f | 1 | 1 |
| 24 | 0x56f654 | 0x56f66c | 2 | 2 |
| 25 | 0x56f66e | 0x56f67f | 3 | 2 |
| 26 | 0x56f681 | 0x56f68a | 1 | 2 |
| 27 | 0x56f690 | 0x56f698 | 1 | 2 |
| 28 | 0x56f69a | 0x56f69a | 1 | 1 |
| 29 | 0x56f69d | 0x56f6a9 | 2 | 2 |
| 30 | 0x56f6ab | 0x56f6b0 | 1 | 2 |
| 31 | 0x56f6b2 | 0x56f6b2 | 1 | 1 |
| 32 | 0x56f6b5 | 0x56f6c7 | 2 | 2 |
| 33 | 0x56f6c9 | 0x56f6d8 | 2 | 2 |
| 34 | 0x56f6de | 0x56f6e5 | 4 | 2 |
| 35 | 0x56f6eb | 0x56f705 | 1 | 2 |
| 36 | 0x56f70b | 0x56f713 | 1 | 2 |
| 37 | 0x56f715 | 0x56f715 | 1 | 1 |
| 38 | 0x56f718 | 0x56f720 | 2 | 2 |
| 39 | 0x56f722 | 0x56f722 | 1 | 1 |
| 40 | 0x56f725 | 0x56f757 | 2 | 2 |
| 41 | 0x56f759 | 0x56f75e | 1 | 2 |
| 42 | 0x56f760 | 0x56f760 | 1 | 1 |
| 43 | 0x56f763 | 0x56f770 | 2 | 2 |
| 44 | 0x56f77c | 0x56f78b | 2 | 2 |
| 45 | 0x56f772 | 0x56f77a | 1 | 1 |
| 46 | 0x56f78d | 0x56f798 | 2 | 2 |
| 47 | 0x56f79a | 0x56f7af | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_38` | local | 19 |
| `bVar3` | local | 1 |
| `cVar4` | local | 4 |
| `fStack_10` | local | 17 |
| `fStack_20` | local | 18 |
| `fStack_24` | local | 18 |
| `fStack_28` | local | 19 |
| `fStack_2c` | local | 18 |
| `fStack_30` | local | 18 |
| `fVar9` | local | 2 |
| `iVar6` | local | 10 |
| `iVar8` | local | 4 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `pfVar5` | local | 9 |
| `pfVar7` | local | 3 |
| `piVar1` | local | 3 |
| `piVar2` | local | 1 |
| `uStack_1c` | local | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002ad, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6528f0, 8) |
| call_arg | callee: (ram, 0x6528f0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x5f3880, 8) |
| call_arg | callee: (ram, 0x6f3ff0, 8) |
| call_arg | callee: (ram, 0x56dad0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056f4e0["FUN_0056f4e0"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_0056f4e0
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0056f4e0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0056f4e0 -->|"call"| FUN_0054f1b0_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_0056f4e0 -->|"call"| FUN_00534250_callee
    None_callee[""]
    FUN_0056f4e0 --->|"indirect"| None_callee
    FUN_006528f0_callee["FUN_006528f0"]
    FUN_0056f4e0 -->|"call"| FUN_006528f0_callee
    FUN_006528f0_callee["FUN_006528f0"]
    FUN_0056f4e0 -->|"call"| FUN_006528f0_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0056f4e0 -->|"call"| FUN_004082c0_callee
    FUN_005f3880_callee["FUN_005f3880"]
    FUN_0056f4e0 -->|"call"| FUN_005f3880_callee
    FUN_006f3ff0_callee["FUN_006f3ff0"]
    FUN_0056f4e0 -->|"call"| FUN_006f3ff0_callee
    FUN_0056dad0_callee["FUN_0056dad0"]
    FUN_0056f4e0 -->|"call"| FUN_0056dad0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x56f563` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x56f56f` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x56f5aa` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56f5d6` | Yes | No |  |
| `FUN_006528f0` | `—` | `0x6528f0` | `0x56f639` | No | No |  |
| `FUN_006528f0` | `—` | `0x6528f0` | `0x56f6fb` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x56f743` | No | No |  |
| `FUN_005f3880` | `—` | `0x5f3880` | `0x56f766` | No | No |  |
| `FUN_006f3ff0` | `—` | `0x6f3ff0` | `0x56f78e` | No | No |  |
| `FUN_0056dad0` | `—` | `0x56dad0` | `0x56f7af` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57073e` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
