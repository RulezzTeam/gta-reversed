# Function: `FUN_0040e670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40e670` |
| **Signature** | `undefined FUN_0040e670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x40e670\n0x40e684"]
    BB1["Block 1\n0x40e68a\n0x40e691"]
    BB2["Block 2\n0x40e697\n0x40e6ae"]
    BB3["Block 3\n0x40e6b0\n0x40e6b0"]
    BB4["Block 4\n0x40e6b5\n0x40e6c7"]
    BB5["Block 5\n0x40e6c9\n0x40e6d0"]
    BB6["Block 6\n0x40e6d2\n0x40e6e1"]
    BB7["Block 7\n0x40e702\n0x40e709"]
    BB8["Block 8\n0x40e70b\n0x40e710"]
    BB9["Block 9\n0x40e712\n0x40e712"]
    BB10["Block 10\n0x40e717\n0x40e71a"]
    BB11["Block 11\n0x40e6e3\n0x40e6ea"]
    BB12["Block 12\n0x40e6ec\n0x40e6f1"]
    BB13["Block 13\n0x40e6f3\n0x40e6f3"]
    BB14["Block 14\n0x40e6f8\n0x40e700"]
    BB15["Block 15\n0x40e728\n0x40e734"]
    BB16["Block 16\n0x40e736\n0x40e742"]
    BB17["Block 17\n0x40e744\n0x40e744"]
    BB18["Block 18\n0x40e749\n0x40e757"]
    BB19["Block 19\n0x40e759\n0x40e75e"]
    BB20["Block 20\n0x40e760\n0x40e760"]
    BB21["Block 21\n0x40e765\n0x40e789"]
    BB22["Block 22\n0x40e78e\n0x40e795"]
    BB23["Block 23\n0x40e797\n0x40e79e"]
    BB24["Block 24\n0x40e7a0\n0x40e7a7"]
    BB25["Block 25\n0x40e7a9\n0x40e7b0"]
    BB26["Block 26\n0x40e7b2\n0x40e7c1"]
    BB27["Block 27\n0x40e7c3\n0x40e7df"]
    BB28["Block 28\n0x40e7e1\n0x40e7f8"]
    BB29["Block 29\n0x40e7fb\n0x40e816"]
    BB30["Block 30\n0x40e8e2\n0x40e939"]
    BB31["Block 31\n0x40e81c\n0x40e834"]
    BB32["Block 32\n0x40e83b\n0x40e83b"]
    BB33["Block 33\n0x40e836\n0x40e839"]
    BB34["Block 34\n0x40e83e\n0x40e868"]
    BB35["Block 35\n0x40e86f\n0x40e86f"]
    BB36["Block 36\n0x40e86a\n0x40e86d"]
    BB37["Block 37\n0x40e872\n0x40e890"]
    BB38["Block 38\n0x40e897\n0x40e897"]
    BB39["Block 39\n0x40e892\n0x40e895"]
    BB40["Block 40\n0x40e89a\n0x40e8c4"]
    BB41["Block 41\n0x40e8d4\n0x40e8e0"]
    BB42["Block 42\n0x40e8c6\n0x40e8d2"]
    BB43["Block 43\n0x40e93c\n0x40e943"]
    BB44["Block 44\n0x40c1e0\n0x40e948"]
    BB45["Block 45\n0x40c1f4\n0x40c200"]
    BB46["Block 46\n0x40c1f0\n0x40c1f2"]
    BB47["Block 47\n0x40c203\n0x40c209"]
    BB48["Block 48\n0x40c210\n0x40c231"]
    BB49["Block 49\n0x40c237\n0x40c242"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB43
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40e670 | 0x40e684 | 0 | 2 |
| 1 | 0x40e68a | 0x40e691 | 1 | 2 |
| 2 | 0x40e697 | 0x40e6ae | 1 | 2 |
| 3 | 0x40e6b0 | 0x40e6b0 | 1 | 1 |
| 4 | 0x40e6b5 | 0x40e6c7 | 2 | 2 |
| 5 | 0x40e6c9 | 0x40e6d0 | 1 | 2 |
| 6 | 0x40e6d2 | 0x40e6e1 | 1 | 2 |
| 7 | 0x40e702 | 0x40e709 | 1 | 2 |
| 8 | 0x40e70b | 0x40e710 | 1 | 2 |
| 9 | 0x40e712 | 0x40e712 | 1 | 1 |
| 10 | 0x40e717 | 0x40e71a | 2 | 1 |
| 11 | 0x40e6e3 | 0x40e6ea | 1 | 2 |
| 12 | 0x40e6ec | 0x40e6f1 | 1 | 2 |
| 13 | 0x40e6f3 | 0x40e6f3 | 1 | 1 |
| 14 | 0x40e6f8 | 0x40e700 | 2 | 1 |
| 15 | 0x40e728 | 0x40e734 | 6 | 2 |
| 16 | 0x40e736 | 0x40e742 | 1 | 2 |
| 17 | 0x40e744 | 0x40e744 | 1 | 1 |
| 18 | 0x40e749 | 0x40e757 | 2 | 2 |
| 19 | 0x40e759 | 0x40e75e | 1 | 2 |
| 20 | 0x40e760 | 0x40e760 | 1 | 1 |
| 21 | 0x40e765 | 0x40e789 | 2 | 1 |
| 22 | 0x40e78e | 0x40e795 | 3 | 2 |
| 23 | 0x40e797 | 0x40e79e | 1 | 2 |
| 24 | 0x40e7a0 | 0x40e7a7 | 1 | 2 |
| 25 | 0x40e7a9 | 0x40e7b0 | 1 | 2 |
| 26 | 0x40e7b2 | 0x40e7c1 | 1 | 2 |
| 27 | 0x40e7c3 | 0x40e7df | 1 | 2 |
| 28 | 0x40e7e1 | 0x40e7f8 | 1 | 1 |
| 29 | 0x40e7fb | 0x40e816 | 7 | 2 |
| 30 | 0x40e8e2 | 0x40e939 | 1 | 1 |
| 31 | 0x40e81c | 0x40e834 | 1 | 2 |
| 32 | 0x40e83b | 0x40e83b | 1 | 1 |
| 33 | 0x40e836 | 0x40e839 | 1 | 1 |
| 34 | 0x40e83e | 0x40e868 | 2 | 2 |
| 35 | 0x40e86f | 0x40e86f | 1 | 1 |
| 36 | 0x40e86a | 0x40e86d | 1 | 1 |
| 37 | 0x40e872 | 0x40e890 | 2 | 2 |
| 38 | 0x40e897 | 0x40e897 | 1 | 1 |
| 39 | 0x40e892 | 0x40e895 | 1 | 1 |
| 40 | 0x40e89a | 0x40e8c4 | 2 | 2 |
| 41 | 0x40e8d4 | 0x40e8e0 | 1 | 1 |
| 42 | 0x40e8c6 | 0x40e8d2 | 1 | 1 |
| 43 | 0x40e93c | 0x40e943 | 3 | 2 |
| 44 | 0x40c1e0 | 0x40e948 | 1 | 2 |
| 45 | 0x40c1f4 | 0x40c200 | 1 | 1 |
| 46 | 0x40c1f0 | 0x40c1f2 | 1 | 1 |
| 47 | 0x40c203 | 0x40c209 | 2 | 2 |
| 48 | 0x40c210 | 0x40c231 | 2 | 2 |
| 49 | 0x40c237 | 0x40c242 | 1 | 1 |
| 50 | 0x40c233 | 0x40c235 | 1 | 1 |
| 51 | 0x40c245 | 0x40c249 | 2 | 2 |
| 52 | 0x40c24b | 0x40c251 | 1 | 1 |
| 53 | 0x40c254 | 0x40c25c | 2 | 2 |
| 54 | 0x40c25f | 0x40c260 | 2 | 0 |
| 55 | 0x40e94d | 0x40e950 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar1` | local | 1 |
| `fVar7` | local | 1 |
| `iStack_c` | local | 2 |
| `iVar5` | local | 8 |
| `iVar6` | local | 3 |
| `puVar3` | local | 21 |
| `uStack_10` | local | 20 |
| `uStack_14` | local | 18 |
| `uStack_18` | local | 18 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x514b80, 8) |
| call_arg | callee: (ram, 0x40d3f0, 8) |
| call_arg | callee: (ram, 0x40c520, 8) |
| call_arg | callee: (ram, 0x450de0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x40b650, 8) |
| call_arg | callee: (ram, 0x4076a0, 8) |
| call_arg | callee: (ram, 0x40b700, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x40a560, 8) |
| call_arg | callee: (ram, 0x40e3a0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x4103a0, 8) |
| call_arg | callee: (ram, 0x410860, 8) |
| call_arg | callee: (ram, 0x410ad0, 8) |
| call_arg | callee: (ram, 0x4045b0, 8) |
| call_arg | callee: (ram, 0x405170, 8) |
| call_arg | callee: (ram, 0x4053f0, 8) |
| call_arg | callee: (ram, 0x4053f0, 8) |
| call_arg | callee: (ram, 0x410860, 8) |
| call_arg | callee: (ram, 0x410ad0, 8) |
| call_arg | callee: (ram, 0x405170, 8) |
| call_arg | callee: (ram, 0x4053f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040e670["FUN_0040e670"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0040e670
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040e670 -->|"call"| FUN_004089a0_callee
    FUN_00514b80_callee["FUN_00514b80"]
    FUN_0040e670 -->|"call"| FUN_00514b80_callee
    FUN_0040d3f0_callee["FUN_0040d3f0"]
    FUN_0040e670 -->|"call"| FUN_0040d3f0_callee
    FUN_0040c520_callee["FUN_0040c520"]
    FUN_0040e670 -->|"call"| FUN_0040c520_callee
    FUN_00450de0_callee["FUN_00450de0"]
    FUN_0040e670 -->|"call"| FUN_00450de0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0040e670 -->|"call"| FUN_0056e010_callee
    FUN_0040b650_callee["FUN_0040b650"]
    FUN_0040e670 -->|"call"| FUN_0040b650_callee
    thunk_FUN_0156d7a0_callee["thunk_FUN_0156d7a0"]
    FUN_0040e670 -->|"call"| thunk_FUN_0156d7a0_callee
    FUN_0040b700_callee["FUN_0040b700"]
    FUN_0040e670 -->|"call"| FUN_0040b700_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0040e670 -->|"call"| FUN_0056e010_callee
    FUN_0040a560_callee["FUN_0040a560"]
    FUN_0040e670 -->|"call"| FUN_0040a560_callee
    thunk_FUN_015670a0_callee["thunk_FUN_015670a0"]
    FUN_0040e670 -->|"call"| thunk_FUN_015670a0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0040e670 -->|"call"| FUN_0056e010_callee
    thunk_FUN_015672b0_callee["thunk_FUN_015672b0"]
    FUN_0040e670 -->|"call"| thunk_FUN_015672b0_callee
    thunk_FUN_00410865_callee["thunk_FUN_00410865"]
    FUN_0040e670 -->|"call"| thunk_FUN_00410865_callee
    FUN_00410ad0_callee["FUN_00410ad0"]
    FUN_0040e670 -->|"call"| FUN_00410ad0_callee
    thunk_FUN_01567820_callee["thunk_FUN_01567820"]
    FUN_0040e670 -->|"call"| thunk_FUN_01567820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40c24c` | No | No |  |
| `FUN_00514b80` | `—` | `0x514b80` | `0x40e69e` | No | No |  |
| `FUN_0040d3f0` | `—` | `0x40d3f0` | `0x40e6fb` | No | No |  |
| `FUN_0040c520` | `—` | `0x40c520` | `0x40e71a` | No | No |  |
| `FUN_00450de0` | `—` | `0x450de0` | `0x40e784` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x40e7ca` | No | No |  |
| `FUN_0040b650` | `—` | `0x40b650` | `0x40e7d0` | No | No |  |
| `thunk_FUN_0156d7a0` | `—` | `0x4076a0` | `0x40e7d8` | No | Yes | FUN_0156d7a0 |
| `FUN_0040b700` | `—` | `0x40b700` | `0x40e7e1` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x40e7ed` | No | No |  |
| `FUN_0040a560` | `—` | `0x40a560` | `0x40e7f3` | No | No |  |
| `thunk_FUN_015670a0` | `—` | `0x40e3a0` | `0x40e7fb` | No | Yes | FUN_015670a0 |
| `FUN_0056e010` | `—` | `0x56e010` | `0x40e807` | No | No |  |
| `thunk_FUN_015672b0` | `—` | `0x4103a0` | `0x40e821` | No | Yes | FUN_015672b0 |
| `thunk_FUN_00410865` | `—` | `0x410860` | `0x40e855` | No | Yes | FUN_00410865 |
| `FUN_00410ad0` | `—` | `0x410ad0` | `0x40e873` | No | No |  |
| `thunk_FUN_01567820` | `—` | `0x4045b0` | `0x40e87d` | No | Yes | FUN_01567820 |
| `thunk_FUN_00405175` | `—` | `0x405170` | `0x40e8b1` | No | Yes | FUN_00405175 |
| `FUN_004053f0` | `—` | `0x4053f0` | `0x40e8ca` | No | No |  |
| `FUN_004053f0` | `—` | `0x4053f0` | `0x40e8d8` | No | No |  |
| `thunk_FUN_00410865` | `—` | `0x410860` | `0x40e8fd` | No | Yes | FUN_00410865 |
| `FUN_00410ad0` | `—` | `0x410ad0` | `0x40e907` | No | No |  |
| `thunk_FUN_00405175` | `—` | `0x405170` | `0x40e92a` | No | Yes | FUN_00405175 |
| `FUN_004053f0` | `—` | `0x4053f0` | `0x40e934` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bf0b` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e4cb8` | — | FUN_0040e670 | — | READ | Yes | Yes |
